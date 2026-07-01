#include "patient.h"

int normalCount = 0;
int criticalCount = 0;

int main()
{
    srand(time(NULL));

    pthread_t hrThread;
    pthread_t tempThread;
    pthread_t spo2Thread;
    pthread_t bpThread;
    pthread_t monitorThread;

    pthread_mutex_init(&lock, NULL);

    patient.heartRate = 75;
    patient.temperature = 37.0;
    patient.spo2 = 98;
    patient.systolic = 120;
    patient.diastolic = 80;

    pthread_create(&hrThread, NULL, heartRateSensor, NULL);
    pthread_create(&tempThread, NULL, temperatureSensor, NULL);
    pthread_create(&spo2Thread, NULL, spo2Sensor, NULL);
    pthread_create(&bpThread, NULL, bpSensor, NULL);
    pthread_create(&monitorThread, NULL, monitor, NULL);

    /* Wait for monitoring to finish */
    pthread_join(monitorThread, NULL);

    printf("\n====================================\n");
    printf("      MONITORING SUMMARY\n");
    printf("====================================\n");
    printf("Normal Readings   : %d\n", normalCount);
    printf("Critical Readings : %d\n", criticalCount);
    printf("Total Readings    : %d\n", normalCount + criticalCount);

    printf("\n====================================\n");
    printf("MONITORING COMPLETED SUCCESSFULLY\n");
    printf("====================================\n");

    pthread_mutex_destroy(&lock);

    return 0;
}
