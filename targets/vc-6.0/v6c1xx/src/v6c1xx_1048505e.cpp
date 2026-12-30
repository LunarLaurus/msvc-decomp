// 0x1048505e MATCH flags=/O2 size=37
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int f4; };
int fn_1042e5cd(int, int);
int fn_10452a4d(int, int);

int fn_1048505e(int p1, S1 *p2)
{
    fn_1042e5cd(p1, p2->f8->f4);
    fn_10452a4d(p1, 0x20);
    return p1;
}
