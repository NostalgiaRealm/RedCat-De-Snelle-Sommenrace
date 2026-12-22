
/* ==== FUN_004102f0 @ 004102f0 ==== 
 * signature: undefined __cdecl FUN_004102f0(int param_1)
 * body: 004102f0-00410441
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004102f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = param_1;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar4 = param_1 * 0xb0;
  *(undefined4 *)(DAT_004e6030 + 0x1c + iVar4) = *(undefined4 *)(DAT_004e6030 + 0x18 + iVar4);
  if (DAT_004dcf5c == 0) {
    *(undefined4 *)(DAT_004e6030 + 0x28 + iVar4) = 1;
  }
  else {
    *(undefined4 *)(DAT_004e6030 + 0x28 + iVar4) = 0;
  }
  iVar1 = DAT_004e6030 + iVar4;
  iVar3 = FUN_00448880(param_1,*(int *)(DAT_004e6030 + 0x28 + iVar4));
  *(int *)(iVar1 + 0x20) = iVar3;
  *(code **)(DAT_004e6030 + 0x44 + iVar4) = FUN_00402bb0;
  FUN_00402920(*(int *)(DAT_004e6030 + 0x18 + iVar4),*(int *)(DAT_004e6030 + 0x20 + iVar4),&local_10
               ,&param_1);
  FUN_004438d0(iVar2,local_c,local_8,local_4,0,_DAT_0048b048,0.3,_DAT_0048b04c,_DAT_0048b050);
  FUN_004466a0(iVar2);
  FUN_004152b0(iVar2);
  FUN_00415330(iVar2,4);
  FUN_00446890(iVar2);
  FUN_00407510(iVar2,0xe,*(undefined4 *)(DAT_004e6030 + 0x20 + iVar4),param_1);
  *(undefined4 *)(DAT_004e6030 + 0x40 + iVar4) = 1;
  FUN_0042ef60(iVar2,(byte *)s_POLITIE_SIRENE_0048a700);
  return;
}


