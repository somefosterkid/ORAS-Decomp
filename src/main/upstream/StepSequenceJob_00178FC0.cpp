// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/StepSequenceJob_00178FC0.cpp
#include "types.h"
#include "nn/nex/StepSequenceJob.h"
//! 0x00178FC0 _ZN2nn3nex15StepSequenceJob7SetStepERKNS1_4StepE
void nn::nex::StepSequenceJob::SetStep(const Step& step) {
    SetTime();
    m_step = step;
}
