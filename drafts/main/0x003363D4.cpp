//! 0x003363D4 sub_main_003363D4
#include "types.h"
#include "main/Unk_sub_003363D4.h"

extern "C" u32 sub_main_00187828(u32 samples, u32 format);
extern "C" void sub_main_00187064(Unk_WaveBuffer336 *buffer);
extern "C" void sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" void sub_main_00331804(Unk_AdpcmContext336 *context, const u16 *coef, u32 samples, const u8 *data);
extern "C" void sub_main_0018C358(Unk_ChannelVoice336 *voice, s32 channel, const u16 *coef);
extern "C" void sub_main_0018C9F0(Unk_ChannelVoice336 *voice, s32 channel, Unk_WaveBuffer336 *buffer, bool last);

extern "C" void sub_main_003363D4(Unk_WavePlayer336 *self, const Unk_WaveStream336 *info, u32 pos)
{
    self->m_loop = info->m_loop;
    self->m_loopStart = info->m_loopStart;
    if (pos != 0 && info->m_format == 3) {
        pos = pos / 14 * 14;
    }
    u32 loopOffset = sub_main_00187828(info->m_loopStart, info->m_format);
    sub_main_00187828(info->m_length, info->m_format);
    u32 loopOffset_in = loopOffset;
    s32 count = self->m_1a4->m_8;
    for (s32 i = 0; i < count; i++) {
        const Unk_WaveChannel336 *channel = &info->m_channel[i];
        const u8 *data = channel->m_data;
        const u8 *start = data;
        if (pos != 0) {
            u32 pos_in = pos;
            start = data + sub_main_00187828(pos_in, info->m_format);
        }
        Unk_AdpcmContext336 *context = &self->m_context[i];
        Unk_AdpcmContext336 *loopContext = &self->m_loopContext[i];
        if (info->m_format == 3) {
            const Unk_AdpcmParam336 *param = &channel->m_param;
            u16 coef[16];
            sub_main_00300CDC(coef, param, sizeof(coef));
            if (pos == 0) {
                context->m_predScale = param->m_context.m_predScale;
                context->m_yn1 = param->m_context.m_yn1;
                context->m_yn2 = param->m_context.m_yn2;
            } else {
                context->m_predScale = *(const u16 *)start;
                const Unk_AdpcmParam336 * param_in = &channel->m_param;
                context->m_yn1 = param_in->m_context.m_yn1;
                context->m_yn2 = param->m_context.m_yn2;
                sub_main_00331804(context, coef, pos, data);
            }
            if (info->m_loop != 0) {
                loopContext->m_predScale = channel->m_param.m_loopContext.m_predScale;
                loopContext->m_yn1 = channel->m_param.m_loopContext.m_yn1;
                loopContext->m_yn2 = channel->m_param.m_loopContext.m_yn2;
            }
            sub_main_0018C358(self->m_1a4, i, coef);
        }
        Unk_WaveBuffer336 *buffer = &self->m_buffer[i][0];
        Unk_WaveBuffer336 *loopBuffer = &self->m_buffer[i][1];
        sub_main_00187064(buffer);
        buffer->m_data = start;
        buffer->m_length = info->m_length - pos;
        buffer->m_loop = 0;
        if (info->m_format == 3) {
            buffer->m_context = context;
        }
        sub_main_0018C9F0(self->m_1a4, i, buffer, info->m_loop == 0);
        if (info->m_loop != 0) {
            sub_main_00187064(loopBuffer);
            loopBuffer->m_data = channel->m_data + loopOffset_in;
            loopBuffer->m_length = info->m_length - self->m_loopStart;
            loopBuffer->m_loop = 1;
            if (info->m_format == 3) {
                loopBuffer->m_context = loopContext;
            }
            { Unk_ChannelVoice336 * *g_1a4 = &self->m_1a4; sub_main_0018C9F0((*g_1a4), i, loopBuffer, true); }
}
    }
}
