
/* ==== FUN_004157f0 @ 004157f0 ==== 
 * signature: undefined4 __fastcall FUN_004157f0(int * param_1)
 * body: 004157f0-00415869
 */

undefined4 __fastcall FUN_004157f0(int *param_1)

{
  int iVar1;
  tagPOINT local_10;
  undefined4 local_8;
  
  GetCursorPos(&local_10);
  iVar1 = FUN_00414e00(param_1,&local_10);
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x28))();
    local_8 = 2;
  }
  else if (iVar1 == 2) {
    FUN_004155f6(param_1);
    local_8 = 3;
  }
  else if (iVar1 == 3) {
    (**(code **)(*param_1 + 0x2c))();
    local_8 = 4;
  }
  return local_8;
}


