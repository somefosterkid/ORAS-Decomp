#ifndef NN_NEX_STEPSEQUENCEJOB_H
#define NN_NEX_STEPSEQUENCEJOB_H

#include "types.h"
#include "Unk_main_RootObject.h"
#include "Unk_main_vtable_005D6B90.h"

// nn::nex job classes (names from RTTI). A StepSequenceJob runs one member function at a time; the next one is set
// with SetStep(Step(&Class::Method, "")).  Offsets from SetStep (code.bin:00178FC0) and the Step constructions.
namespace nn {
namespace nex {

class Job : public Unk_main_vtable_005D6B90 {  // RefCountedObject
public:
    virtual ~Job();
    u8 unk_8[0x38];
};

class StepSequenceJob : public Job {
public:
    typedef void (StepSequenceJob::*StepMethod)();

    // the vtable is code.bin:005D66D0
    class Step : public Unk_main_RootObject {
    public:
        Step(StepMethod method, const char *name) : m_method(method), m_name(name) {}
        virtual ~Step() {}
        Step &operator=(const Step &o) {
            m_method = o.m_method;
            m_name = o.m_name;
            return *this;
        }

        StepMethod m_method;
        const char *m_name;
    };

    virtual ~StepSequenceJob();

    void SetStep(const Step &step);

    u64 m_40;  // time the step was set
    u32 m_48;
    Step m_step;
};

} // namespace nex
} // namespace nn

#endif
