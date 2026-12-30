// 0x10642ad4 MATCH flags=/O2 size=41
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; char f2; };
int fn_10614c8b(int, int);
int fn_1061e346(S1 *, int, int, int);

int fn_10642ad4(S1 *a)
{
    return fn_1061e346(a, 0xb, fn_10614c8b(0xb, ((unsigned char)a->f4->f2) & 0x73), 0);
}
