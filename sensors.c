#include "patient.h"

PatientData patient;
pthread_mutex_t lock;

void* heartRateSensor(void *arg)
{
    while(1)
    {
        pthread_mutex_lock(&lock);
        patient.heartRate = 60 + rand()%61;
        pthread_mutex_unlock(&lock);

        sleep(2);
    }
    return NULL;
}

void* temperatureSensor(void *arg)
{
    while(1)
    {
        pthread_mutex_lock(&lock);
        patient.temperature = 36 + rand()%4;
        pthread_mutex_unlock(&lock);

        sleep(3);
    }
    return NULL;
}

void* spo2Sensor(void *arg)
{
    while(1)
    {
        pthread_mutex_lock(&lock);
        patient.spo2 = 90 + rand()%11;
        pthread_mutex_unlock(&lock);

        sleep(4);
    }
    return NULL;
}

void* bpSensor(void *arg)
{
    while(1)
    {
        pthread_mutex_lock(&lock);

        patient.systolic = 100 + rand()%61;
        patient.diastolic = 60 + rand()%41;

        pthread_mutex_unlock(&lock);

        sleep(5);
    }
    return NULL;
}
