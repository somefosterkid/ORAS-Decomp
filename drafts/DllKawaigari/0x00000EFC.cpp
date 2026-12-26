//@flags: fpreg
//! DllKawaigari:0x00000EFC sub_DllKawaigari_00000EFC
#include "types.h"
#include "DllKawaigari/KgEyeFit.h"

extern "C" s32 sub_DllKawaigari_000030BC(s32 from, s32 to, const s32 *rows, const s32 *diff, s32 *out);
extern "C" s32 sub_DllKawaigari_000244E8(s32 from, s32 to, const s32 *rows, s32 *out);
extern "C" s32 sub_DllKawaigari_000245D4(const s32 *src, s32 *dst, s32 count);

extern s32 data_DllKawaigari_0005560C[95]; // cost of the eyelid line in each column
extern s32 data_DllKawaigari_00055788[95]; // row of the eyelid line in each column
extern s32 data_DllKawaigari_00055904[95]; // change of the cost from left to right

// mean of four neighbouring columns, one value for each row of the picture
static __forceinline const s32 * averageRows(KgImage image, const u8 *column, s32 *rows)
{
    const u8 *src = column;
    for (u32 n = image.m_height; n != 0; n--) {
        s32 sum = src[0] + src[1] + (src[2] + src[3]);
        src += image.m_width;
        *rows++ = sum >> 2;
    }
}

static __forceinline s32 traceUp(s32 from, s32 to, const s32 *rows, const s32 *diff, s32 *out)
{
    s32 found = 0;
    s32 best = 0;
    if (to > from) {
        return -1;
    }
    s32 peak = rows[from];
    s32 limit = peak - (peak >> 2);
    for (s32 i = from; i > to; i--) {
        if (rows[i - 1] > peak) {
            peak = rows[i - 1];
        }
        if (rows[i - 1] == peak) {
            limit = rows[i - 1] - (rows[i - 1] >> 2);
        }
        if (found == 0) {
            if (limit > rows[i - 1]) {
                found = 1;
                s32 d = rows[*out] - diff[*out];
                best = d - (d >> 2);
                if (peak > 200) {
                    best -= best >> 2;
                }
            }
        } else if (rows[i - 1] - diff[i - 1] > best) {
            *out = i - 1;
            best = rows[i - 1] - diff[i - 1];
        }
    }
    return 0;
}

static __forceinline s32 findLower(KgImage image, const u8 *column, s32 *rows, s32 *diff, s32 from, s32 to, s32 *out)
{
    averageRows(image, column, rows);
    sub_DllKawaigari_000245D4(rows, diff, 38);
    return sub_DllKawaigari_000244E8(from, to, rows, out);
}

static __forceinline s32 upperCost(const u8 *p, s32 up, s32 side)
{
    s32 cost = p[0] + (p[0] - *(p - up));
    p += side;
    return p[0] + (cost + (p[0] - *(p - up)));
}

static __forceinline s32 clampRow(s32 y, s32 limit)
{
    if (y < 3) {
        y = 3;
    }
    if (y < limit) {
        y = limit;
    }
    if (y > 36) {
        y = 36;
    }
    return y;
}

static __forceinline s32 absolute(s32 x)
{
    return x > 0 ? x : -x;
}

static __forceinline s32 quarterTowards(s32 value, s32 limit)
{
    return value < limit ? value + (value >> 2) : value - (value >> 2);
}

static __forceinline s32 followFlat(const s32 *path, s32 start, s32 delta)
{
    if (start + delta < 17) {
        delta = 17 - start;
    }
    if (start + delta > 77) {
        delta = 77 - start;
    }
    s32 res = start;
    bool stop = false;
    s32 step = delta > 0 ? 1 : -1;
    s32 count = absolute(delta);
    s32 pos = start;
    for (s32 k = 0; k < count && !stop; k++) {
        if (absolute(path[res] - path[start]) <= 1) {
            res = pos;
        }
        stop = res != pos;
        pos += step;
    }
    return (start + res) >> 1;
}

static __forceinline void Step1(KgPoint *points, const s32 &leftY) {
    if (leftY >= 0) {
            points[3].y = leftY;
        }
}
static __forceinline s32 Step2(s32 limit) {
    if (limit < 0) {
        limit = 0;
    }
    return limit;
}
static __forceinline void Step3(KgPoint *points, KgPoint *points_self, s32 leftX, s32 leftY) {
    if (leftX >= 0) {
            points_self[3].x = leftX;
        }
        Step1(points, leftY);
}
static __forceinline s32 Step4(s32 y1) {
    y1 += 4;
    return y1;
}
extern "C" s32 sub_DllKawaigari_00000EFC(KgImage image, KgPoint *points, s32 limit)
{
    s32 mid;
    KgPoint * points_self = points;
    s32 rows[40];
    s32 diff[99];
    s32 bottom = -1;
    s32 top = -1;
    s32 centerX = -1;
    s32 x0 = points_self[0].x;
    s32 y0 = points_self[0].y;
    s32 x1 = points_self[1].x;
    s32 right = points_self[2].x;
    s32 left = points_self[3].x;
    s32 y1 = points_self[1].y;
    limit = Step2(limit);
    if (y0 - limit < 4 || y0 < 11) {
        y0 += 4;
        y1 = Step4(y1);
        limit += 4;
    }
    mid = (x0 + x1) >> 1;
    u8 *column = image.m_data + mid;
    averageRows(image, column, rows);
    sub_DllKawaigari_000245D4(rows, diff, 38);
    s32 center = (y0 + limit) >> 1;
    s32 last = y1 - 1;
    if (center <= last) {
        s32 best = last;
        s32 max = rows[best] - diff[last];
        for (s32 i = last; i > center; i--) {
            if (rows[i - 1] - diff[i - 1] > max) {
                max = rows[i - 1] - diff[i - 1];
                best = i - 1;
            }
        }
        top = best;
    }
    if (top < 0) {
        return -1;
    }
    s32 prev = top;
    s32 next = top + 1;
    sub_DllKawaigari_000030BC(top, center, rows, diff, &top);
    if (prev == top) {
        s32 half = 0;
        s32 max = 100;
        for (s32 i = top - 1; i >= center + 2; i--) {
            if (rows[i] > max) {
                max = rows[i];
            }
            if (rows[i] == max) {
                half = rows[i] >> 1;
            }
            if (!(rows[i] >= half)) {
            } else {
                continue;
            }
            s32 mean = (rows[i] + rows[i - 1] + (rows[i - 2] + rows[i - 3])) >> 2;
            if (mean < half) {
                top = rows[i - 1] >= rows[i] ? i - 1 : i;
                top = rows[top] >= rows[i - 2] ? i - 2 : top;
                top = rows[top] >= rows[i - 3] ? i - 3 : top;
                for (s32 k = 0; k < 95 * 38; k++) {
                    s32 c = image.m_data[k];
                    image.m_data[k] = c >= 170 ? 255 : c + (c >> 1);
                }
                const s32 * r_ = averageRows(image, column, rows);
                sub_DllKawaigari_000245D4(rows, diff, 38);
                traceUp(top, center, r_, diff, &top);
                break;
            }
        }
    }
    s32 end = top + ((right - left) >> 1);
    s32 highest = limit + (top >> 2);
    s32 lid = top + 1;
    {
        s32 stop = end < 34 ? end : 34;
        s32 min = (rows[lid] + rows[lid + 1] + (rows[lid + 3] + (rows[lid + 2]))) >> 2;
        for (s32 i = top; i < stop - 2; i++) {
            s32 mean = (rows[i + 2] + rows[i + 3] + (rows[i + 4] + rows[i + 5])) >> 2;
            if (mean < min) {
                min = mean;
                lid = i + 2;
            }
        }
        s32 dark;
        s32 range;
        if (rows[top] > min * 2) {
            dark = 1;
            range = 10;
        } else {
            dark = 0;
            range = 10;
        }
        if (dark != 0 || end >= 34) {
            end = 34;
        }
        if (end <= next) {
            end = 34;
        }
        sub_DllKawaigari_000244E8(next, end, rows, &bottom);
        switch (dark) {
        case 1:
            if (lid <= bottom) {
                break;
            }
        case 0:
            {
                s32 stop = y1 < bottom ? y1 : bottom;
                lid = top + 1;
                s32 low = rows[lid];
                for (s32 i = top; i < stop - 3; i++) {
                    if (rows[i + 2] < low) {
                        low = rows[i + 2];
                        lid = i + 2;
                    }
                }
                break;
            }
        }
        s32 rightEnd = -1;
        s32 leftEnd = -1;
        s32 bright = rows[top];
        if (rows[lid] > bright) {
            bright = rows[lid] + 10;
        } else if (dark != 1) {
            bright -= bright >> 2;
        } else {
            bright = quarterTowards(bright, rows[lid] * 2);
        }
        for (s32 k = 0; k < 95 * 38; k++) {
            image.m_data[k] = image.m_data[k] > bright ? bright : image.m_data[k];
        }
        // the eyelid line, from the middle column to the left
        s32 width = image.m_width;
        s32 up = width * 2;
        s32 across = up;
        s32 rise = 0;
        s32 fall = 0;
        s32 start = lid < highest ? highest : lid;
        data_DllKawaigari_00055788[mid] = start;
        data_DllKawaigari_0005560C[mid] = upperCost(image.m_data + start * width + mid, across, 1);
        for (s32 x = mid - 1; x > 15; x--) {
            data_DllKawaigari_0005560C[x] = 0xFFF;
            s32 before = data_DllKawaigari_00055788[x + 1];
            data_DllKawaigari_00055788[x] = before;
            s32 first = before - rise - 2;
            for (s32 k = 0; k < rise + fall + 5; k++) {
                s32 row = (first + k) * width;
                s32 cost;
                if (row + (x + 1) >= 95 * 38) {
                    cost = 0xFFF;
                } else {
                    cost = upperCost(image.m_data + first * width + (k * width + x), across, 1);
                }
                if (data_DllKawaigari_0005560C[x] > cost) {
                    data_DllKawaigari_0005560C[x] = cost;
                    data_DllKawaigari_00055788[x] = clampRow(-2 - rise + k + before, highest);
                }
            }
            s32 moved = data_DllKawaigari_00055788[x] - before;
            if (moved < -1) {
                rise = 0;
                fall = 1;
            } else if (moved > 1) {
                rise = 1;
                fall = 0;
            } else {
                rise = fall = 0;
            }
            s32 at = data_DllKawaigari_00055788[x] * width + x;
            const u8 *p = image.m_data + at;
            s32 corner = up + at;
            corner += 3;
            if (corner < 95 * 38) {
                across = p[up] > p[up + 2] ? up : up + 2;
                data_DllKawaigari_0005560C[x] = p[0] + (p[0] - *(p - across) - ((p[0] - p[-1]) >> 1));
                p++;
                across = p[up] > p[up + 2] ? up : up + 2;
                data_DllKawaigari_0005560C[x] = p[0] + data_DllKawaigari_0005560C[x] + (p[0] - *(p - across));
            } else {
                data_DllKawaigari_0005560C[x] = p[0];
            }
        }
        for (s32 x = 15; x >= 0; x--) {
            data_DllKawaigari_00055788[x] = data_DllKawaigari_0005560C[x] = data_DllKawaigari_0005560C[16];
        }
        // and from the middle column to the right
        data_DllKawaigari_00055788[mid] = start;
        for (s32 x = mid + 1; x < 79; x++) {
            data_DllKawaigari_0005560C[x] = 0xFFF;
            s32 before = data_DllKawaigari_00055788[x - 1];
            data_DllKawaigari_00055788[x] = before;
            s32 first = before - 2;
            for (s32 k = 0; k < 5; k++) {
                s32 row = (first + k) * width;
                s32 cost;
                if (row + x >= 95 * 38) {
                    cost = 0xFFF;
                } else {
                    cost = upperCost(image.m_data + first * width + (k * width + x), across, -1);
                }
                if (data_DllKawaigari_0005560C[x] > cost) {
                    data_DllKawaigari_0005560C[x] = cost;
                    data_DllKawaigari_00055788[x] = clampRow(before + k - 2, highest);
                }
            }
            s32 at = data_DllKawaigari_00055788[x] * width + x;
            const u8 *p = image.m_data + at;
            if (at + up < 95 * 38) {
                across = p[up] > p[up - 2] ? up : up - 2;
                data_DllKawaigari_0005560C[x] = p[0] + (p[0] - *(p - across) - ((p[0] - p[1]) >> 1));
                p--;
                across = p[up] > p[up - 2] ? up : up - 2;
                data_DllKawaigari_0005560C[x] = p[0] + data_DllKawaigari_0005560C[x] + (p[0] - *(p - across));
            } else {
                data_DllKawaigari_0005560C[x] = p[0];
            }
        }
        for (s32 x = 79; x < 95; x++) {
            data_DllKawaigari_00055788[x] = data_DllKawaigari_0005560C[x] = data_DllKawaigari_0005560C[78];
        }
        data_DllKawaigari_00055904[0] = data_DllKawaigari_00055904[1] = data_DllKawaigari_00055904[93] = data_DllKawaigari_00055904[94] = 0;
        for (s32 x = 17; x < 77; x++) {
            data_DllKawaigari_00055904[x] = data_DllKawaigari_0005560C[x + 1] + data_DllKawaigari_0005560C[x + 2] - data_DllKawaigari_0005560C[x - 1] - data_DllKawaigari_0005560C[x - 2];
        }
        // corners: the strongest change on each side
        s32 from = left - range;
        if (from < 17) {
            from = 17;
        }
        s32 leftX = left;
        s32 leftY = data_DllKawaigari_00055788[left];
        s32 low = data_DllKawaigari_00055904[left];
        for (s32 i = from; i < mid; i++) {
            if (data_DllKawaigari_00055904[i] < low) {
                leftY = data_DllKawaigari_00055788[i];
                low = data_DllKawaigari_00055904[i];
                leftX = i;
            }
            if (data_DllKawaigari_00055788[i] <= highest) {
                leftEnd = i;
            }
            if (data_DllKawaigari_00055788[i] > bottom + 3) {
                leftEnd = i;
            }
        }
        if (leftEnd > leftX) {
            if (data_DllKawaigari_00055788[leftEnd] > bottom + 3) {
                leftX = leftEnd + 1;
            } else {
                leftX = (leftEnd + leftX) >> 1;
            }
            leftY = data_DllKawaigari_00055788[leftX];
        }
        s32 to = right + range;
        if (to > 77) {
            to = 77;
        }
        s32 rightX = right;
        s32 high = data_DllKawaigari_00055904[right];
        s32 arg1_4 = next;
        s32 rightY = data_DllKawaigari_00055788[right];
        for (s32 i = to; i > mid; i--) {
            if (data_DllKawaigari_00055904[i] > high) {
                rightY = data_DllKawaigari_00055788[i];
                high = data_DllKawaigari_00055904[i];
                rightX = i;
            }
            if (data_DllKawaigari_00055788[i] <= highest) {
                rightEnd = i;
            }
            if (data_DllKawaigari_00055788[i] > bottom + 3) {
                rightEnd = i;
            }
        }
        if (rightEnd >= 0 && rightX > rightEnd) {
            if (data_DllKawaigari_00055788[rightEnd] <= bottom + 3) {
                rightX = (rightEnd + rightX) >> 1;
            } else {
                rightX = rightEnd - 1;
            }
            rightY = data_DllKawaigari_00055788[rightX];
        }
        findLower(image, column, rows, diff, arg1_4, bottom, &bottom);
        x0 = points_self[0].x;
        highest = highest > top - 3 ? highest : top - 3;
        if (rightY <= highest) {
            if (leftY <= highest) {
                top = (leftY + rightY) >> 1;
            } else {
                bool found = false;
                for (s32 i = rightX - 1; i > x0 && !found; i--) {
                    if (data_DllKawaigari_00055788[i] >= highest) {
                        rightX = i;
                    }
                    found = rightX == i;
                }
                rightY = data_DllKawaigari_00055788[rightX];
            }
        } else if (leftY <= highest) {
            bool found = false;
            for (s32 i = leftX + 1; i < x0 && !found; i++) {
                if (data_DllKawaigari_00055788[i] >= highest) {
                    leftX = i;
                }
                found = leftX == i;
            }
            leftY = data_DllKawaigari_00055788[leftX];
        }
        s32 lower = bottom + 3;
        if (lower <= rightY) {
            bool found = false;
            for (s32 i = rightX - 1; i > x0 && !found; i--) {
                if (data_DllKawaigari_00055788[i] <= lower) {
                    rightX = i;
                }
                found = rightX == i;
            }
            rightY = data_DllKawaigari_00055788[rightX];
        }
        if (lower <= leftY) {
            bool found = false;
            for (s32 i = leftX + 1; i < x0 && !found; i++) {
                if (data_DllKawaigari_00055788[i] <= lower) {
                    leftX = i;
                }
                found = leftX == i;
            }
            leftY = data_DllKawaigari_00055788[leftX];
        }
        // one side much longer than the other: move its corner along the flat part
        if (x0 - leftX > (rightX - x0) * 2) {
            if (dark == 0 && rightX - 5 <= x0) {
                rightX = followFlat(data_DllKawaigari_00055788, rightX, 10);
            }
            x0 = centerX = (leftX + rightX) >> 1;
        }
        if (rightX - x0 > (x0 - leftX) * 2) {
            if (dark == 0 && x0 <= leftX + 5) {
                leftX = followFlat(data_DllKawaigari_00055788, leftX, -10);
            }
            x0 = centerX = (leftX + rightX) >> 1;
        }
        if (top >= 0) {
            points_self[0].y = top;
        }
        if (x0 >= 0) {
            points_self[0].x = x0;
        }
        if (bottom >= 0) {
            points_self[1].y = lower;
        }
        if (centerX >= 0) {
            points_self[1].x = centerX;
        }
        Step3(points, points_self, leftX, leftY);
        if (rightX >= 0) {
            points_self[2].x = rightX;
        }
        if (rightY >= 0) {
            points_self[2].y = rightY;
        }
    }
    points_self[5].x = (points_self[0].x + points_self[2].x) >> 1;
    points_self[5].y = (points_self[0].y + points_self[2].y + 1) >> 1;
    points_self[5].y -= absolute((points_self[2].y - points_self[0].y + 2) >> 2);
    points_self[4].x = (points_self[0].x + points_self[3].x) >> 1;
    points_self[4].y = (points_self[0].y + points_self[3].y + 1) >> 1;
    points_self[4].y -= absolute((points_self[3].y - points_self[0].y + 2) >> 2);
    points_self[7].x = (points_self[2].x + points_self[1].x) >> 1;
    points_self[7].y = (points_self[1].y + points_self[2].y + 1) >> 1;
    points_self[7].y += absolute((points_self[1].y - points_self[2].y + 2) >> 2);
    points_self[6].x = (points_self[1].x + points_self[3].x) >> 1;
    points_self[6].y = (points_self[1].y + points_self[3].y + 1) >> 1;
    points_self[6].y += absolute((points_self[1].y - points_self[3].y + 2) >> 2);
    return 0;
}
