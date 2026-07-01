/*
 * alerts.c
 *
 *  Created on: 19-Jun-2026
 *      Author: Nithisha
 */

#include "patient.h"

void showAlerts()
{
    int alertCount = 0;

    printf("\n----- ALERTS -----\n");

    if(patient.heartRate > 100)
    {
        printf("ALERT: HIGH HEART RATE\n");
        alertCount++;
    }

    if(patient.temperature >= 38.0)
    {
        printf("ALERT: HIGH TEMPERATURE\n");
        alertCount++;
    }

    if(patient.spo2 < 95)
    {
        printf("ALERT: LOW OXYGEN LEVEL\n");
        alertCount++;
    }

    if(patient.systolic > 140 || patient.diastolic > 90)
    {
        printf("ALERT: HIGH BLOOD PRESSURE\n");
        alertCount++;
    }

    printf("\n----- STATUS -----\n");

    if(alertCount == 0)
    {
        normalCount++;
        printf("STATUS : NORMAL\n");
    }
    else if(alertCount == 1)
    {
        printf("STATUS : WARNING\n");
    }
    else
    {
        criticalCount++;
        printf("STATUS : CRITICAL\n");
    }
}
