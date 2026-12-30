// 0x1075d25d MATCH flags=/O2 /Gr /Ow size=19
typedef struct S1 S1;
struct S1 { unsigned int f0; };

int fn_1075d25d(int p1, S1 *p2)
{
    int v2 = 0;

    for (; v2 < 6; v2++, p2 = (S1 *)((int)p2 + 4)) {
        if (p2->f0 == p1) {
            return v2;
        }
    }
    return -1;
}
