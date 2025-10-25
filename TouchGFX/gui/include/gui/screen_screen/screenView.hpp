#ifndef SCREENVIEW_HPP
#define SCREENVIEW_HPP

#include <gui_generated/screen_screen/screenViewBase.hpp>
#include <gui/screen_screen/screenPresenter.hpp>

class screenView : public screenViewBase
{
public:
    screenView();
    virtual ~screenView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
    void setIrValue(uint16_t irValue);
    void setTempValue(float tempValue);
    void setTimeValue(RTC_TimeTypeDef *newTime);
    void setDateValue(RTC_DateTypeDef *newDate);
protected:
};

#endif // SCREENVIEW_HPP
