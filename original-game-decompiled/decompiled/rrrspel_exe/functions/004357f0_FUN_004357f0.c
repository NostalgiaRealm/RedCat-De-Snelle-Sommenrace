
/* ==== FUN_004357f0 @ 004357f0 ==== 
 * signature: undefined4 __cdecl FUN_004357f0(int param_1)
 * body: 004357f0-004358f1
 */

undefined4 __cdecl FUN_004357f0(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = (&DAT_004e2034)[param_1 * 0xd0];
  iVar5 = FUN_00433a80(param_1);
  fVar2 = *(float *)(&DAT_004e1d14 + iVar5 * 0x340);
  iVar5 = FUN_00433a80(param_1);
  uVar3 = *(undefined4 *)(&DAT_004e1d18 + iVar5 * 0x340);
  iVar5 = FUN_00433a80(param_1);
  fVar4 = *(float *)(&DAT_004e1d1c + iVar5 * 0x340);
  iVar5 = iVar1 * 0xb0;
  iVar6 = DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar5) * 0xa9;
  *(float *)(iVar6 + 0x50) = fVar2;
  *(undefined4 *)(iVar6 + 0x54) = uVar3;
  *(float *)(iVar6 + 0x58) = fVar4;
  *(undefined4 *)(DAT_004e6030 + 0x34 + iVar5) = 1;
  iVar5 = DAT_004e6030 + iVar5;
  iVar6 = FUN_0044a3d0(&DAT_004e7478,DAT_004dd33c,fVar2,uVar3,fVar4);
  *(int *)(iVar5 + 0x18) = iVar6;
  FUN_0040a7c0(iVar1,2,4,0xffffffff,param_1);
  return 1;
}


