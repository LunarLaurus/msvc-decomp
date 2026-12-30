// 0x00402892 MATCH flags=/O1 /MD size=55
struct Option { int unk0[4]; char *value; };
struct Pass { char *a; char *b; int unk8; char letter; int flags; int unk14[3]; char *unk20; };

extern "C" Pass g_0040b110[5];
extern "C" char *fn_00405fc1(const char *);

extern "C" void fn_00402892(Option *o)
{
    char letter = *o->value;
    int i;

    for (i = 0; i < 5; i++)
        if (letter == '.' || g_0040b110[i].letter == letter)
            g_0040b110[i].unk20 = fn_00405fc1(o->value + 1);
}
