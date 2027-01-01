/*
 * mqtt_message.h
 *
 *  Created on: 2026. 12. 29.
 *      Author: gimye
 */

#ifndef INC_MQTT_MESSAGE_H_
#define INC_MQTT_MESSAGE_H_
#include <stdio.h>
int mqtt_create_heartbeat_topic(char *buffer, int size, const char *device_id);
int mqtt_create_heartbeat_payload(char *buffer, int size, const char *sent_at);
int mqtt_create_alarm_topic(char *buffer, int size, const char *device_id);
int mqtt_create_alarm_payload(char *buffer, int size, const char *message_id, const char *alarm_id, const char *detected_at);

#endif /* INC_MQTT_MESSAGE_H_ */
