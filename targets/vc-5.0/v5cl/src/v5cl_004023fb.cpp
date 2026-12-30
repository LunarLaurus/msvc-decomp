// 0x004023fb MATCH flags=/O1 /MD size=55
struct Option { int unk0[4]; char *value; };
struct Pass { char *a; char *b; int unk8; char letter; int flags; int unk14[3]; char *unk20; };

extern "C" Pass g_004090a8[5];
extern "C" char *fn_004054c5(const char *);

extern "C" void fn_004023fb(Option *o)
{
    char letter = *o->value;
    int i;

    for (i = 0; i < 5; i++)
        if (letter == '.' || g_004090a8[i].letter == letter)
            g_004090a8[i].unk20 = fn_004054c5(o->value + 1);
}
