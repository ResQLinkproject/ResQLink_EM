/*
 * mqtt_message.c
 *
 *  Created on: 2026. 12. 29.
 *      Author: gimye
 */

#include "mqtt_message.h"
#include <string.h>

int mqtt_create_heartbeat_topic(char *buffer, int size, const char *device_id)
{
    if (buffer == NULL || device_id == NULL || size <= 0 || (strlen(device_id) + 18 > size))
    {
        return -1;
    }

    strcpy(buffer, "device/");
    strcat(buffer, device_id);
    strcat(buffer, "/heartbeat");

    return strlen(buffer);
}
int mqtt_create_heartbeat_payload(char *buffer, int size, const char *sent_at)
{
    if (buffer == NULL || sent_at == NULL || size <= 0 || (strlen(sent_at) + 14 > size))
    {
        return -1;
    }

    strcpy(buffer, "{\"sentAt\":\"");
    strcat(buffer, sent_at);
    strcat(buffer, "\"}");

    return strlen(buffer);
}

int mqtt_create_alarm_topic(char *buffer, int size, const char *device_id)
{
    if (buffer == NULL || device_id == NULL || size <= 0 || (strlen(device_id) + 16 > size))
    {
        return -1;
    }

    strcpy(buffer, "alarm/");
    strcat(buffer, device_id);
    strcat(buffer, "/detected");

    return strlen(buffer);
}

int mqtt_create_alarm_payload(char *buffer, int size, const char *message_id, const char *alarm_id, const char *detected_at)
{
    if (buffer == NULL || message_id == NULL || alarm_id == NULL || detected_at == NULL || size <= 0)
    {
        return -1;
    }

    if (strlen(message_id) + strlen(alarm_id) + strlen(detected_at) + 46 > size)
    {
        return -1;
    }

    strcpy(buffer, "{\"messageId\":\"");
    strcat(buffer, message_id);
    strcat(buffer, "\",\"alarmId\":\"");
    strcat(buffer, alarm_id);
    strcat(buffer, "\",\"detectedAt\":\"");
    strcat(buffer, detected_at);
    strcat(buffer, "\"}");

    return strlen(buffer);
}
