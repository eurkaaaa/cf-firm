#include "system.h"
#include "FreeRTOS.h"
#include "task.h"
#include "motors.h"
#include "estimator_kalman.h"
#include "commander.h"
#include "crtp_commander_high_level.h"
#include "deck.h"
#include <math.h>

#include "app.h"
#include "debug.h"
#include "log.h"
#include "param.h"
#include "pm.h"

void appMain() {
    DEBUG_PRINT("test_crtp\n");
    vTaskDelay(20000);
    DEBUG_PRINT("take off\n");
    crtpCommanderHighLevelTakeoff(0.5, 1.0);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(1.0, 0.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(0.0, 1.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(-1.0, 0.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(0.0, -1.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);

    crtpCommanderHighLevelGoTo2(0.0, 0.0, 0.5, 0, 3.0, true, false);
    vTaskDelay(3000);

    crtpCommanderHighLevelGoTo2(1.0, 0.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(0.0, 1.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(-1.0, 0.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    crtpCommanderHighLevelGoTo2(0.0, -1.0, 0, 0, 3.0, true, false);
    vTaskDelay(3000);
    DEBUG_PRINT("Arrive\n");
    crtpCommanderHighLevelLand(0.0,3.0);
    vTaskDelay(1500);
    DEBUG_PRINT("Land\n");
    while(1){
        vTaskDelay(1000);
    }
}
