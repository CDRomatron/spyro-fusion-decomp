typedef struct {
    u8 pad[0xC];
    s32 values[4];
    s32 ids[4];
    s32 relativeValues[4];
    u8 pad3C[8];
    s32 count;
} RelativeValueCalc;

static inline u8 HasEntries(RelativeValueCalc *calc)
{
    s32 i;

    if (calc->count > 1) {
        for (i = 0; i < calc->count; i++) {
            if (calc->ids[i] != -1)
                return 1;
        }
    }
    return 0;
}

/**
 * Computes each output as the value minus the minimum active value, producing
 * relative offsets. Outputs are cleared first and left zero when no valid entries exist.
 */
void ComputeRelativeValues(RelativeValueCalc *calc)
{
    s32 count;
    s32 i;
    s32 iLoop;
    s32 min;
    s32 zero = 0;
    s32 *out = calc->relativeValues;

    calc->relativeValues[3] = zero;
    calc->relativeValues[2] = zero;
    calc->relativeValues[1] = zero;
    calc->relativeValues[0] = zero;
    zero--;
    count = calc->count;
    if (HasEntries(calc) == 1) {
        min = calc->values[0];
        for (iLoop = 1; iLoop < count; iLoop++) {
            if (min > calc->values[iLoop])
                min = calc->values[iLoop];
        }
        i = 0;
        if (i < count) {
            do
                out[i] = calc->values[i] - min;
            while (++i < calc->count);
        }
    }
}
