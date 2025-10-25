#include <gui/screen_screen/screenView.hpp>
#include <gui/screen_screen/screenPresenter.hpp>
#include "main.h"

screenPresenter::screenPresenter(screenView& v)
    : view(v)
{

}

void screenPresenter::activate()
{

}

void screenPresenter::deactivate()
{

}

void screenPresenter::newIrValue(uint16_t irValue)
{
	view.setIrValue(irValue);
}

void screenPresenter::newTempValue(float tempValue)
{
	view.setTempValue(tempValue);
}

void screenPresenter::newTimeValue(RTC_TimeTypeDef *newTime)
{
	view.setTimeValue(newTime);
}

void screenPresenter::newDateValue(RTC_DateTypeDef *newDate)
{
	view.setDateValue(newDate);
}
