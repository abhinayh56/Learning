#ifndef TASK_H
#define TASK_H

#include "UnitTask.h"

template <typename T_context>
class Task : public UnitTask
{
public:
    Task(T_context ctxt) : UnitTask<T_context>(ctxt)
    {
    }

    virtual ~Task()
    {
    }

    uint16_t config() override
    {
        return 1;
    }

    uint16_t init() override
    {
        return 1;
    }

    uint16_t update() override
    {
        return 1;
    }

    uint16_t stop() override
    {
        return 1;
    }
};

#endif // TASK_H