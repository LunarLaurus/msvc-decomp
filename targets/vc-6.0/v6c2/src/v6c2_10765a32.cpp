// 0x10765a32 MATCH flags=/O2 /Gr /Ow size=37
struct S1;
struct S1 { int unk0; int f4; char f8; char unk9; short unka; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int f28; };
int fn_10701ed1(int);
int fn_10732fe8(int, int);

int fn_10765a32(int a, S1 *b, int c)
{
    if ((((unsigned char)b->f8) - 2)) {
        return fn_10701ed1(b->f28);
    }
    return fn_10732fe8(b->f4, b->f14);
}
