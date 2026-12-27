// DllField stub to main 0x004E1854 (sub_main_004E1854)
#ifndef INCLUDE_SUB_DLLFIELD_000020F0_H
#define INCLUDE_SUB_DLLFIELD_000020F0_H

#include "types.h"
#include "Vec3.h"

namespace field { namespace mmodel { class MoveModelBase; } }

extern "C" int sub_DllField_000020F0(field::mmodel::MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero);

#endif
