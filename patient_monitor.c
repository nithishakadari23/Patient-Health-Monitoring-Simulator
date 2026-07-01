/*
 * patient_monitor.c
 *
 *  Created on: 19-Jun-2026
 *      Author: Nithisha
 */

#include "patient.h"

void* monitor(void *arg)
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        pthread_mutex_lock(&lock);

        printf("\n====================================\n");
        printf("     PATIENT HEALTH MONITOR\n");
        printf("====================================\n");

        printf("Reading No : %d\n", i);
        printf("Heart Rate     : %d BPM\n", patient.heartRate);
        printf("Temperature    : %.1f C\n", patient.temperature);
        printf("SpO2           : %d %%\n", patient.spo2);
        printf("Blood Pressure : %d/%d mmHg\n",
               patient.systolic,
               patient.diastolic);

        showAlerts();

        pthread_mutex_unlock(&lock);

        sleep(2);
    }

    exit(0);

    return NULL;
}
