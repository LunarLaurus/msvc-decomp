// 0x10743b8c OPEN flags=/O2 /Gr /Ow size=24
// OPEN: byte 3 (address 0x10743b8f) differs.
struct N { int unk0[2]; N *up; };
int fn_10743b8c(N *a, N *b)
{
    for (; a; a = a->up)
        if (a == b)
            return 1;
    return 0;
}
