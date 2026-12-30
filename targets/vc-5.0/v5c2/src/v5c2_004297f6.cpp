// 0x004297f6 MATCH flags=/O2 /Gr /Ow size=122
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; };
int fn_00401471(int, __int64);
int fn_0040d640(S1 *, int);
int fn_0040d6a5(int, int, int, int, int, int, S1 *);
int fn_0040d95f(int, int);
int fn_00429870(S1 *);
void fn_00401462(void);

int fn_004297f6(S1 *p1, char p2)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_00429870(p1);
    if (p2) {
        p1->f20 = v0;
        fn_0040d640(p1, fn_0040d95f(5, 0x1004));
        return 0;
    }
    p1->f20 = 0;
    if (!v0) {
        v2 = 0;
        goto L0042986c;
    }
    v2 = fn_0040d6a5(0x2d, 0x1004, v1 = fn_0040d95f(5, 0x1004), v1, fn_00401471(0x1004, v0), (int)fn_00401462, p1);
L0042986c:
    return v2;
}
