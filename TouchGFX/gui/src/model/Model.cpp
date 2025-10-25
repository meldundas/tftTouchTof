#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>
#include <stdint.h>

#ifndef SIMULATOR
extern "C" {

#include "main.h"

extern void leds(char opt);
extern uint16_t irDistance;
extern float tempFloat;
extern RTC_TimeTypeDef sTime;
extern RTC_DateTypeDef sDate;

}
#endif

uint16_t Model::getIrValue()
{
#ifndef SIMULATOR
	return irDistance;
#else
//implementation for simulator
	return 1000;
#endif //SIMULATOR
}

float Model::getTempValue()
{
#ifndef SIMULATOR
	return tempFloat;
#else
//implementation for simulator
	return 1024;
#endif //SIMULATOR
}

RTC_TimeTypeDef* Model::getTime()
{
#ifndef SIMULATOR
	return &sTime;
#endif //SIMULATOR
}

RTC_DateTypeDef* Model::getDate()
{
#ifndef SIMULATOR
	return &sDate;
#endif //SIMULATOR
}


void Model::toggleLed(char selection)
{
#ifndef SIMULATOR
	leds(selection);
#endif //SIMULATOR
}


Model::Model() : modelListener(0)
{

}

void Model::tick()
{
	if(modelListener != 0)
	{
		modelListener->newIrValue(getIrValue());
		modelListener->newTempValue(getTempValue());
		modelListener->newTimeValue(getTime());
		modelListener->newDateValue(getDate());
	}
}
