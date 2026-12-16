#ifndef NN_NEX_QRESULT_H
#define NN_NEX_QRESULT_H

#include "types.h"

namespace nn {
namespace nex {
struct qResult {
    s32 m_code;
    s32 m_4;
    s32 m_8;
    bool IsSuccess() const;
};
} // namespace nex
} // namespace nn

#endif
