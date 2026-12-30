// 0x1049c13b MATCH flags=/O2 size=37
struct S1;
struct S1 { char f0; char unk1; short unk2; int f4; };

int fn_1049c13b(int a, S1 *b, int c)
{
    int v0;

    if (!c) {
        v0 = a;
    } else {
        if (b->f4) {
            v0 = a;
        } else {
            if ((b->f0 & 0x77) == 1) {
                v0 = 0x100;
            } else {
                v0 = a;
            }
            v0 = v0;
        }
        v0 = v0;
    }
    return v0;
}
