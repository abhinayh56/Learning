#ifndef UNITTASK_H
#define UNITTASK_H

#include <stdint.h>
#include <string>
#include <memory>

template <typename T_context>
class UnitTask : public TaskCreatorXML, TaskCreatorJSON, TaskCreatorYAML
{
public:
    UnitTask(std::make_shared<T_context> ctxt)
    {
        m_ctxt = ctxt;
    }

    virtual ~UnitTask() = default;

    virtual uint16_t config() = 0;

    virtual uint16_t init() = 0;

    virtual uint16_t update() = 0;

    virtual uint16_t stop() = 0;

private:
    uint16_t m_taskId = 0;

    const std::string m_taskName = nullptr;

    std::shared_ptr<T_context> m_ctxt;
};

#endif // UNITTASK_H