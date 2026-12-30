// 0x106101d2 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { short unk0; unsigned short f2; };
int fn_1064244b(int, int, int);

short __stdcall fn_106101d2(S1 *p1, short p2)
{
    if ((char)(p1->f2 >> 0xf) & 1) {
        if (!(((p2 & 7) == 5) || ((p2 & 7) == 3))) {
            if (!(((p2 & 7) == 4) || ((p2 & 7) == 1))) {
                fn_1064244b(0xd9, 0x25, 0x6a);
                p2 = 1;
            }
            goto out;
        }
        p2 = 1;
    }
out:
    return p2;
}
