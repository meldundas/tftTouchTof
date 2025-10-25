#include <gui/screen_screen/screenView.hpp>
#include <stdio.h>

screenView::screenView()
{

}

void screenView::setupScreen()
{
    screenViewBase::setupScreen();
}

void screenView::tearDownScreen()
{
    screenViewBase::tearDownScreen();
}

void screenView::setIrValue(uint16_t irValue)
{

	dynamicGraph1.addDataPoint(irValue);

	// With int/double/UnicodeChar*
	touchgfx::Unicode::snprintf(irTextBuffer,IRTEXT_SIZE,"%i", irValue );

	irText.invalidate();

}

void screenView::setTempValue(float tempValue)
{

	char tempString[10];

	sprintf(tempString, "%0.1f", tempValue);

	touchgfx::Unicode::strncpy(temperatureBuffer, tempString, TEMPERATURE_SIZE);

	temperature.invalidate();

}

void screenView::setTimeValue(RTC_TimeTypeDef *newTime)
{
	// Update the clock
	digitalClock1.setTime12Hour(newTime->Hours, newTime->Minutes, newTime->Seconds, newTime->TimeFormat);
}

void screenView::setDateValue(RTC_DateTypeDef *newDate)
{
	// Update the date
	char date[30];
	char temp[10]; //temp storage for date conversion


	//day of week
	switch(newDate->WeekDay)
	{
	case 1: strcpy(date, "Monday, ");
			break;
	case 2: strcpy(date, "Tuesday, ");
			break;
	case 3: strcpy(date, "Wednesday, ");
			break;
	case 4: strcpy(date, "Thursday, ");
			break;
	case 5: strcpy(date, "Friday, ");
			break;
	case 6: strcpy(date, "Saturday, ");
			break;
	case 7: strcpy(date, "Sunday, ");
			break;
	}

	//month
	switch(newDate->Month)
	{
	case 1: strcat(date, "January ");
			break;
	case 2: strcat(date, "February ");
			break;
	case 3: strcat(date, "March ");
			break;
	case 4: strcat(date, "April ");
			break;
	case 5: strcat(date, "May ");
			break;
	case 6: strcat(date, "June ");
			break;
	case 7: strcat(date, "July ");
			break;
	case 8: strcat(date, "August ");
			break;
	case 9: strcat(date, "September ");
			break;
	case 10: strcat(date, "October ");
			break;
	case 11: strcat(date, "November ");
			break;
	case 12: strcat(date, "December ");
			break;

	}

	//date
	sprintf(temp, "%02d, ", newDate->Date);
	strcat(date, temp);

	//year
	sprintf(temp, "20%02d", newDate->Year);
	strcat(date, temp);


	touchgfx::Unicode::strncpy(dateTextBuffer, date, DATETEXT_SIZE);

	dateText.invalidate();
}

