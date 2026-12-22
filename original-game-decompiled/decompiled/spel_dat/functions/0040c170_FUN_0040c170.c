
/* ==== FUN_0040c170 @ 0040c170 ==== 
 * signature: undefined2 __cdecl FUN_0040c170(int param_1)
 * body: 0040c170-0040c1e1
 */

ushort __cdecl FUN_0040c170(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint extraout_EAX;
  float10 fVar6;
  
  uVar4 = FUN_0040f140((int *)(&DAT_004ca02e + param_1 * 0xe1));
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_004106d0((int)(&DAT_004cb618 + *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1) * 0x18)
                        );
    pfVar1 = (float *)(&DAT_004c9f84 + param_1 * 0xe1);
    fVar3 = (float)(iVar5 / 1000);
    fVar2 = *pfVar1;
    if (fVar3 < fVar2 || (fVar3 == fVar2) != 0) {
      return (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
             (ushort)(fVar3 == fVar2) << 0xe;
    }
    fVar6 = FUN_00464af0(0x509578);
    *pfVar1 = (float)(fVar6 + (float10)*pfVar1);
    uVar4 = extraout_EAX;
  }
  return (short)CONCAT31((int3)(uVar4 >> 8),1);
}


