//@flags: fpreg
//! 0x002C29CC sub_main_002C29CC
#include "types.h"
#include "main/sub_main_002C2D40.h"
#include "main/sub_main_002C30A4.h"
#include "main/sub_main_002C3060.h"
#include "main/sub_main_002C2EC0.h"
#include "main/sub_main_002C307C.h"
#include "main/sub_main_002C303C.h"
#include "main/sub_main_002C2E98.h"
#include "RemovedCall.h"
#include "main/ResultWord.h"
#include "main/PiaTrace.h"
#include "main/PiaPayloadSizes.h"

extern nn::pia::common::Trace *data_0062B4CC;

#define PIA_TRACE(format, value) \
    { \
        nn::pia::common::Trace *trace = data_0062B4CC; \
        if (trace != 0) { \
            sub_removed(trace, 8); \
            sub_main_002C2D40(trace, 8, format, value); \
            sub_main_002C2D40(trace, 8, "\n"); \
        } \
    }

static __forceinline nn::pia::common::ResultWord MakeResult(u32 value) {
    nn::pia::common::ResultWord result;
    result.m_value = value;
    return result;
}

extern "C" nn::pia::common::ResultWord sub_main_002C29CC(nn::pia::common::PayloadSizes *self, u32 mtuSize, u32 signatureSize) {
    if (mtuSize < 0x240) {
        PIA_TRACE("UpdatePayloadSize() failed.  mtuSize(%d) is too small.", mtuSize)
        return MakeResult(0xE0E14826);
    }
    if (mtuSize > 0x5B6) {
        PIA_TRACE("UpdatePayloadSize() failed.  mtuSize(%d) is too large.", mtuSize)
        return MakeResult(0xE0E14826);
    }
    u32 packetSize = mtuSize - 0x18;
    if (!sub_main_002C30A4(packetSize)) {
        PIA_TRACE("UpdatePayloadSize() failed.  mtuSize(%d) is too big for payload of PacketOld.", mtuSize)
        return MakeResult(0xE0E14826);
    }
    if (!sub_main_002C3060(signatureSize)) {
        PIA_TRACE("UpdatePayloadSize() failed.  signatureSize(%d) is too big.", signatureSize)
        return MakeResult(0xE0E14826);
    }
    u32 chunkSize = packetSize - signatureSize - 0xE;
    if (!sub_main_002C2EC0(chunkSize)) {
        PIA_TRACE("UpdatePayloadSize() failed.  mtuSize(%d) is too big for data size limit of ChunkOld.", mtuSize)
        return MakeResult(0xE0E14826);
    }
    sub_main_002C307C(packetSize);
    sub_main_002C303C(signatureSize);
    sub_main_002C2E98(chunkSize);
    self->m_mtuSize = mtuSize;
    self->m_signatureSize = signatureSize;
    return MakeResult(0);
}
