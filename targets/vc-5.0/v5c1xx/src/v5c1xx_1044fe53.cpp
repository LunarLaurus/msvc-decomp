// 0x1044fe53 MATCH flags=/O2 size=41
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; char f2; };
int fn_1041d81d(int, int);
int fn_1043fe7e(S1 *, int, int, int);

int fn_1044fe53(S1 *a)
{
    return fn_1043fe7e(a, 0xb, fn_1041d81d(0xb, ((unsigned char)a->f4->f2) & 0x73), 0);
}
