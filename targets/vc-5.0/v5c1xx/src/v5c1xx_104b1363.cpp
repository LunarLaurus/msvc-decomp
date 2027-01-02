// 0x104b1363 MATCH flags=/O2 size=47
typedef struct S1 S1;
struct S1 { char f0; };

int fn_104b1363(S1 *p1, int p2)
{
    typedef int (*F)(S1 *, int, int, int);
    switch (p1->f0) {
    case 0x3b:
        return ((F)p2)(p1, 0x3b, 0x32, 0x4f);
    case 0x4c:
        return ((F)p2)(p1, 0x4c, 0x4f, 0x32);
    }
    return 0;
}
