
/* ==== FUN_00417f33 @ 00417f33 ==== 
 * signature: undefined * __cdecl FUN_00417f33(int param_1)
 * body: 00417f33-0041805c
 */

undefined * __cdecl FUN_00417f33(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_20c [512];
  int local_c;
  int local_8;
  
  local_c = FUN_004407d7(param_1);
  local_c = local_c / 1000000;
  iVar1 = FUN_004407d7(param_1);
  local_8 = FUN_004407d7(param_1);
  local_8 = local_8 % 1000;
  iVar2 = FUN_004407d7(param_1);
  if (iVar2 < 1000000) {
    iVar1 = FUN_004407d7(param_1);
    if (iVar1 < 1000) {
      FUN_004407d7(local_8);
      FUN_0043f2ae(local_20c,&DAT_0045f520);
    }
    else {
      FUN_004407d7(local_8);
      FUN_0043f2ae(local_20c,(byte *)s___3d___3_3d_0045f514);
    }
  }
  else {
    FUN_004407d7(local_8);
    FUN_004407d7((iVar1 % 1000000) / 1000);
    FUN_0043f2ae(local_20c,(byte *)s__2d___3_3d___3_3d_0045f500);
  }
  FUN_0043fed5(&DAT_00472858,0x200,&DAT_0045f524);
  return &DAT_00472858;
}


