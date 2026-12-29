#ifndef NN_NEX_STEPSEQUENCEJOB_H
#define NN_NEX_STEPSEQUENCEJOB_H

#include "types.h"
#include "Unk_main_RootObject.h"
#include "Unk_main_vtable_005D6B90.h"
#include "main/Unk_sub_0010F3C4.h"  // Unk_Tick_00178848

// nn::nex job classes (names from RTTI). A StepSequenceJob runs one member function at a time; the next one is set
// with SetStep(Step(&Class::Method, "")).  Offsets from SetStep (code.bin:00178FC0) and the Step constructions.
extern "C" Unk_Tick_00178848 sub_00178848();

namespace nn {
namespace nex {

class Job : public Unk_main_vtable_005D6B90 {  // RefCountedObject
public:
    static void operator delete(void *p);  // code.bin:001609E0, RootObject's: the deleting destructors of the jobs end there
    virtual ~Job();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u32 m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    void *m_1c;
    u8 unk_20[0x2];
    u8 m_22;
    u8 unk_23[0x1];
    u32 m_24;
    void *m_28;
    u8 unk_2C[0x4];
    void *m_30;
    u8 unk_34[0xc];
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
    virtual void vf12();

    void SetStep(const Step &step);
    void SetTime() { m_40 = sub_00178848(); }

    Unk_Tick_00178848 m_40;  // time the step was set
    u32 m_48;
    Step m_step;
};

} // namespace nex
} // namespace nn

#endif
