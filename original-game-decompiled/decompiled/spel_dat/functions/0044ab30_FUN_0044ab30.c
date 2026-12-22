
/* ==== FUN_0044ab30 @ 0044ab30 ==== 
 * signature: undefined __fastcall FUN_0044ab30(int param_1)
 * body: 0044ab30-0044abb0
 */

void __fastcall FUN_0044ab30(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  iVar3 = FUN_0044cb20();
  iVar3 = FUN_0044d290(iVar3);
  fVar6 = FUN_00464af0(0x509578);
  iVar4 = FUN_0044b5b0(param_1);
  fVar1 = *(float *)(iVar4 + 4);
  iVar4 = FUN_0044b5b0(param_1);
  *(float *)(iVar4 + 4) = (float)(fVar6 * (float10)iVar3) + fVar1;
  uVar2 = *(undefined4 *)
           (DAT_00530580 +
           ((int)(DAT_004c2d18 + (DAT_004c2d18 >> 0x1f & 7U)) >> 3 & DAT_004c2d20) * 4);
  puVar5 = (undefined4 *)FUN_0044b5b0(param_1);
  *puVar5 = uVar2;
  return;
}


