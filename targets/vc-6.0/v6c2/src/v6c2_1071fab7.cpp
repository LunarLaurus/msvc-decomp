// 0x1071fab7 OPEN flags=/O2 /Gr /Ow size=142
// OPEN: ported from the VC5.0 match. DISTANCE order=16 size=14 slots=0 regs_local=5 regs_eval=0 bytes=97.
struct S1;

struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; };

int fn_10701bcd(int, __int64);
int fn_1070440b(S1 *, int);
int fn_10713e6d(int, int, int, int, int, int, S1 *);
int fn_10713fd5(int, int);
int fn_1071fb45(S1 *);
void fn_107023ea(void);

int fn_1071fab7(S1 *p1, char p2)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_1071fb45(p1);
    if (p2) {
        p1->f20 = v0;
        fn_1070440b(p1, fn_10713fd5(5, 0x1004));
        return 0;
    }
    p1->f20 = 0;
    if (!v0) {
        v2 = 0;
        goto L0042986c;
    }
    v2 = fn_10713e6d(0x2d, 0x1004, v1 = fn_10713fd5(5, 0x1004), v1, fn_10701bcd(0x1004, v0), (int)fn_107023ea, p1);
L0042986c:
    return v2;
}
