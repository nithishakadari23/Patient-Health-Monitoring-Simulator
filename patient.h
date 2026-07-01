#ifndef PATIENT_H
#define PATIENT_H

#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>
#include <time.h>

typedef struct
{
    int heartRate;
    float temperature;
    int spo2;
    int systolic;
    int diastolic;
} PatientData;

extern PatientData patient;
extern pthread_mutex_t lock;

void* heartRateSensor(void *arg);
void* temperatureSensor(void *arg);
void* spo2Sensor(void *arg);
void* bpSensor(void *arg);
void* monitor(void *arg);

void showAlerts();

extern int normalCount;
extern int criticalCount;
#endif
