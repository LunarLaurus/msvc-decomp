// 0x00438f32 MATCH flags=/O2 /Gr /Ow size=71
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; char unk4; unsigned char f5_0 : 5; unsigned char f5_5 : 1; unsigned char f5_6 : 2; };
int fn_004013c5(S1 *);
S2 *fn_0040ed86(int);
int fn_0041b6a2(S2 *);
int fn_0041b6fa(S2 *, int);

int fn_00438f32(S1 *p1, int p2)
{
    S2 *v3;
    int v0;

    if (p1->f0) {
        for (v0 = fn_004013c5(p1); v0 != -1; v0 = fn_004013c5(0)) {
            (v3 = fn_0040ed86(v0))->f5_5 = 1;
            fn_0041b6a2(v3);
            p2 = fn_0041b6fa(v3, p2);
        }
    }
    return p2;
}
