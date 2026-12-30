// 0x10432128 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; unsigned short f2; };
unsigned char fn_10488c94(int, int, int);

short __stdcall fn_10432128(S1 *p1, unsigned short p2)
{
    if ((bool)((p1->f2 >> 15) & 1)) {
        if (((p2 & 7) == 5) || ((p2 & 7) == 3)) {
            p2 = 1;
        } else if (((p2 & 7) != 4) && ((p2 & 7) != 1)) {
            fn_10488c94(0xd9, 0x25, 0x6a);
            p2 = 1;
        }
    }
    return p2;
}
