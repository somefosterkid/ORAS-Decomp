// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000B1274.cpp
#include "DllField/upstream/f_DllField_000B1274.h"
#include "DllField/upstream/f_DllField_000B1274_classes.h"

extern "C" {
void f_DllField_00071260(void* a0);
}
//! DllField:0x000B1274 _ZN5field9subscreen3pss15interfare_guide20InterfareGuideRunnerD0Ev
namespace field {
namespace subscreen {
namespace pss {
namespace interfare_guide {
static void ClosePage(InterfareGuideRunner* page) {
    page->unk_14 = 0;
    f_DllField_00071260(page);
}

InterfareGuideRunner::~InterfareGuideRunner() {
    ClosePage(this);
}

}
}
}
}
