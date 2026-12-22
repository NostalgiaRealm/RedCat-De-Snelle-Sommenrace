
/* ==== FUN_00434df0 @ 00434df0 ==== 
 * signature: undefined4 __cdecl FUN_00434df0(int param_1)
 * body: 00434df0-00434ef1
 */

undefined4 __cdecl FUN_00434df0(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = (&DAT_004da6fc)[param_1 * 0xd0];
  iVar5 = FUN_00433080(param_1);
  fVar2 = *(float *)(&DAT_004da3dc + iVar5 * 0x340);
  iVar5 = FUN_00433080(param_1);
  uVar3 = *(undefined4 *)(&DAT_004da3e0 + iVar5 * 0x340);
  iVar5 = FUN_00433080(param_1);
  fVar4 = *(float *)(&DAT_004da3e4 + iVar5 * 0x340);
  iVar5 = iVar1 * 0xb0;
  iVar6 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar5) * 0xa9;
  *(float *)(iVar6 + 0x50) = fVar2;
  *(undefined4 *)(iVar6 + 0x54) = uVar3;
  *(float *)(iVar6 + 0x58) = fVar4;
  *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar5) = 1;
  iVar5 = DAT_004de6c8 + iVar5;
  iVar6 = FUN_00445da0(&DAT_004dfb10,DAT_004d5c04,fVar2,uVar3,fVar4);
  *(int *)(iVar5 + 0x18) = iVar6;
  FUN_0040a6c0(iVar1,2,4,0xffffffff,param_1);
  return 1;
}


