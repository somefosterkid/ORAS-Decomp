//@flags: fpreg
//! 0x0054EC14 _ZN19Unk_KeyCurvePlayerTIhE6SampleEfPfi
//! 0x0054EFCC _ZN19Unk_KeyCurvePlayerTItE6SampleEfPfi
#include "Unk_KeyCurve.h"

template <typename Key>
int Unk_KeyCurvePlayerT<Key>::Sample(f32 frame, f32* out, int count)
{
    bool notB;
    int count_l = count;
    f32* out_l = out;
    if (!out_l) {
        return 0;
    }
    f32 prev = curFrame;
    prevFrame = prev;
    f32 end = endFrame;
    if (frame >= end) {
        curFrame = frame;
        if (count_l == 0) {
            count_l = trackCount;
        }
        Unk_KeyCurveTrackT<Key>* t = tracks;
        for (int i = 0; i < count_l; i++) {
            notB = t[i].type != 7;
            bool notA = t[i].type != 6;
            bool h0 = notA;
            if (!(notB)) {
                *out_l = t[i].values[t[i].keyCount * 2 + 2];
            } else {
                if (!h0) {
                    *out_l = t[i].values[t[i].keyCount + 1];
                    goto adv;
                }
                *out_l = t[i].values[0];
            }
adv:
            out_l++;
        }
        return 1;
    }
    if (!(prev < frame)) {
        Unk_KeyCurveTrackT<Key>* r = tracks;
        u32 n = trackCount;
        for (u32 i = 0; i < trackCount; i++) {
            r[i].cursor = 0;
        }
        m_02 = 0;
    }
    curFrame = frame;
    if (count_l == 0) {
        count_l = trackCount;
    }
    Unk_KeyCurveTrackT<Key>* t = tracks;
    for (int i = 0; i < count_l; i++, t++, out_l++) {
        f32 now = frame * (1.0f / 30.0f);
        switch (t->type) {
        case 6:
            {
                f32 f0;
                f32 f1;
                int k;
                if (t->keyCount != 0) {
                    u32 c = t->cursor;
                    const Key* kp = t->keyFrames + c;
                    f0 = c != 0 ? (f32)kp[-1] : 0.0f;
                    for (;;) {
                        f1 = (f32)*kp++;
                        if (f1 == frame) {
                            *out_l = t->values[c + 1];
                            goto next;
                        }
                        if (f1 > frame) {
                            k = c + 1;
                            t->cursor = c;
                            goto found6;
                        }
                        f0 = f1;
                        c++;
                        bool h1 = !((int)c < (int)t->keyCount);
                        if (h1) {
                            break;
                        }
                    }
                    f1 = end;
                    k = c + 1;
                } else {
                    f1 = end;
                    f0 = 0.0f;
                    k = 1;
                }
found6:
                {
                    f32 a = f1 * (1.0f / 30.0f);
                    f32 b = f0 * (1.0f / 30.0f);
                    f32 span = a - b;
                    f32 dt = now - b;
                    f32 x = dt / span;
                    f32 v0 = t->values[k - 1];
                    {
                        *out_l = v0 + ((f32) (x * x * ((x + x) - 3.0f) * (v0 - t->values[k])));
                    }
                }
            }
            break;
        case 7:
            {
                f32 f0;
                f32 f1;
                int k;
                if (t->keyCount != 0) {
                    u32 c = t->cursor;
                    const Key* kp = t->keyFrames + c;
                    f0 = c != 0 ? (f32)kp[-1] : 0.0f;
                    for (;;) {
                        f1 = (f32)*kp++;
                        if (f1 == frame) {
                            *out_l = t->values[c * 2 + 2];
                            goto next;
                        }
                        if (f1 > frame) {
                            k = c + 1;
                            t->cursor = c;
                            goto found7;
                        }
                        f0 = f1;
                        c++;
                        if (!((int)c < (int)t->keyCount)) {
                            break;
                        }
                    }
                    f1 = end;
                    k = c + 1;
                } else {
                    k = 1;
                    f1 = end;
                    f0 = 0.0f;
                }
found7:
                {
                    f32 a = f1 * (1.0f / 30.0f);
                    f32 b = f0 * (1.0f / 30.0f);
                    f32 span = a - b;
                    f32 dt = now - b;
                    f32 x = dt / span;
                    int j = k * 2;
                    f32 u = x - 1.0f;
                    f32 v0 = t->values[j - 2];
                    *out_l = ((f32) (t->values[j + 1] * x + ((f32) (u * t->values[j - 1])))) * u * dt + x * x * ((u + u) - 1.0f) * (v0 - t->values[j]) + v0;
                }
            }
            break;
        default:
            {
                *out_l = t->values[0];
            }
            break;
        }
next:
    }
    return 0;
}

template int Unk_KeyCurvePlayerT<u8>::Sample(f32 frame, f32* out, int count);
template int Unk_KeyCurvePlayerT<u16>::Sample(f32 frame, f32* out, int count);
