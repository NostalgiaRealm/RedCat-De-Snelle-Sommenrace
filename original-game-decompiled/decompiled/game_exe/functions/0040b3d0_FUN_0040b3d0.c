
/* ==== FUN_0040b3d0 @ 0040b3d0 ==== 
 * signature: undefined __cdecl FUN_0040b3d0(int param_1)
 * body: 0040b3d0-0040b589
 */

void __cdecl FUN_0040b3d0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_8;
  
  iVar5 = param_1 * 0x24;
  iVar4 = (&DAT_004a1148)[param_1 * 9];
  if (*(int *)(&DAT_004a1158 + iVar5) == 0) {
    *(undefined4 *)(&DAT_004a1158 + iVar5) = 1;
    iVar3 = FUN_00433080(*(int *)(&DAT_004a115c + iVar5));
    fVar2 = *(float *)(&DAT_004da3ec + iVar3 * 0x340);
    iVar3 = FUN_00433080(*(int *)(&DAT_004a115c + iVar5));
    fVar6 = FUN_0040aa20(param_1,fVar2,local_8,*(float *)(&DAT_004da3f4 + iVar3 * 0x340));
    iVar3 = *(int *)(iVar4 * 0xb0 + 8 + DAT_004de6c8);
    *(float *)(DAT_005054c0 + iVar3 + 0x78 + iVar3 * 0xa8) =
         (float)(fVar6 + (float10)*(float *)(DAT_005054c0 + iVar3 + 0x78 + iVar3 * 0xa8));
  }
  iVar3 = FUN_00433080(*(int *)(&DAT_004a115c + iVar5));
  if (*(int *)(&DAT_004a1158 + iVar5) < *(int *)(&DAT_004da3d4 + iVar3 * 0x340)) {
    FUN_0040ae90(param_1);
    pfVar1 = (float *)(iVar4 * 0xb0 + 0x84 + DAT_004de6c8);
    if (*(float *)(iVar4 * 0xb0 + 0x84 + DAT_004de6c8) < DAT_004a1134) {
      fVar6 = FUN_00442180(0x4de758);
      *pfVar1 = (float)((float10)*pfVar1 - fVar6 * (float10)-5.0);
      return;
    }
    *pfVar1 = DAT_004a1134;
    return;
  }
  iVar4 = iVar4 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x84 + iVar4);
  fVar6 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar4) * (float10)4.0);
  pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar4);
  fVar6 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(DAT_004de6c8 + 0x7c + iVar4) * (float10)4.0);
  *(undefined4 *)(DAT_004de6c8 + 0x8c + iVar4) = 0;
  return;
}


