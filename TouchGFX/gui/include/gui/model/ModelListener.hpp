#ifndef MODELLISTENER_HPP
#define MODELLISTENER_HPP

#include <gui/model/Model.hpp>

class ModelListener
{
public:
    ModelListener() : model(0) {}
    
    virtual ~ModelListener() {}

    void bind(Model* m)
    {
        model = m;
    }

    virtual void newIrValue(uint16_t irValue){}

    virtual void newTempValue(float tempValue){}

    virtual void toggleLed(char selection){}

    virtual void newTimeValue(RTC_TimeTypeDef *newTime){}

    virtual void newDateValue(RTC_DateTypeDef *newDate){}

protected:
    Model* model;
};

#endif // MODELLISTENER_HPP
