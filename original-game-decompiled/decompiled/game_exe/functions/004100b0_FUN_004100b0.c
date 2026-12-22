
/* ==== FUN_004100b0 @ 004100b0 ==== 
 * signature: undefined __cdecl FUN_004100b0(int param_1)
 * body: 004100b0-00410201
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004100b0(int param_1)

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
  *(undefined4 *)(DAT_004de6c8 + 0x1c + iVar4) = *(undefined4 *)(DAT_004de6c8 + 0x18 + iVar4);
  if (DAT_004d5824 == 0) {
    *(undefined4 *)(DAT_004de6c8 + 0x28 + iVar4) = 1;
  }
  else {
    *(undefined4 *)(DAT_004de6c8 + 0x28 + iVar4) = 0;
  }
  iVar1 = DAT_004de6c8 + iVar4;
  iVar3 = FUN_00444240(param_1,*(int *)(DAT_004de6c8 + 0x28 + iVar4));
  *(int *)(iVar1 + 0x20) = iVar3;
  *(code **)(DAT_004de6c8 + 0x44 + iVar4) = FUN_00402b30;
  FUN_004028b0(*(int *)(DAT_004de6c8 + 0x18 + iVar4),*(int *)(DAT_004de6c8 + 0x20 + iVar4),&local_10
               ,&param_1);
  FUN_0043fd30(iVar2,local_c,local_8,local_4,0,_DAT_00483f9c,0.3,_DAT_00483fa0,_DAT_00483fa4);
  FUN_00442a00(iVar2);
  FUN_00414f90(iVar2);
  FUN_00415010(iVar2,4);
  FUN_00442bf0(iVar2);
  FUN_00407450(iVar2,0xe,*(undefined4 *)(DAT_004de6c8 + 0x20 + iVar4),param_1);
  *(undefined4 *)(DAT_004de6c8 + 0x40 + iVar4) = 1;
  FUN_0042e740(iVar2,(byte *)s_POLITIE_SIRENE_00483670);
  return;
}


