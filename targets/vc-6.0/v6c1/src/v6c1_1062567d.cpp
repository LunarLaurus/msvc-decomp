// 0x1062567d MATCH flags=/O2 /Zp1 size=83
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short unk0; unsigned short f2; int unk4; int f8; };
struct S2 { unsigned short f0; int f2; unsigned char f6; unsigned char f7; unsigned short f8; int fa; };
extern S2 *g_10667c58;
int fn_10625097(int);
int fn_106256d0(int);
int fn_10625785(int);
char fn_1062579c(short);

int fn_1062567d(S1 *p1, int p2)
{
    int v0;
    S2 *v1;

    v0 = fn_106256d0(p1->f8);
    (v1 = g_10667c58)->f0 = 0x1008;
    v1->f2 = p2;
    v1->f6 = fn_1062579c(p1->f2);
    v1->f7 = 0;
    v1->f8 = fn_10625785(p1->f8);
    v1->fa = v0;
    return fn_10625097(0xe);
}
