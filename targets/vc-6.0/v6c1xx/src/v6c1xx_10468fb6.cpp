// 0x10468fb6 MATCH flags=/O2 size=122
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { unsigned char f0; char unk1; unsigned short f2; };
S1 *fn_10428e89(int, S1 *, char);
int fn_10468e7e(S2 *);
char fn_10469030(int, int);
int fn_1046909f(S1 *);

S1 *fn_10468fb6(S1 *p1)
{
    int v1;
    int v2;

    if (p1 == 0) {
        return 0;
    }
    if (!(bool)((*(unsigned short *)&p1->f4->f0 >> 7) & 1)) {
        return p1;
    }
    if ((p1->f4->f2 & 0x18) != 0x18) {
        if ((p1->f4->f2 & 0x18) != 8) {
            return p1;
        }
    }
    v1 = fn_10468e7e(p1->f4);
    if ((v2 = fn_1046909f(p1)) && fn_10469030(v1, v2)) {
        return p1;
    }
    if (v1 == 0) {
        return p1;
    }
    return fn_10428e89(0x5d, p1, v1);
}
