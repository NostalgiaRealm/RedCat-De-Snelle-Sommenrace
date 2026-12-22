
/* ==== FUN_0040a946 @ 0040a946 ==== 
 * signature: undefined4 __cdecl FUN_0040a946(int param_1, int param_2)
 * body: 0040a946-0040aa75
 */

undefined4 __cdecl FUN_0040a946(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 < *(int *)(param_1 + 0x3c)) && (-1 < param_2)) {
    if (*(int *)(param_1 + 0x38) == param_2) {
      uVar1 = 1;
    }
    else {
      iVar2 = FUN_0040ac40(param_1,param_2);
      if (iVar2 == 0) {
        iVar2 = FUN_0040aca0(param_2 - *(int *)(param_1 + 0x38));
        if (iVar2 == 1) {
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (param_2 - *(int *)(param_1 + 0x38))
          ;
          *(int *)(param_1 + 0x38) = param_2;
        }
        else {
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (param_2 - *(int *)(param_1 + 0x38))
          ;
          *(int *)(param_1 + 0x38) = param_2;
          if (*(int *)(param_1 + 0x34) < 0) {
            *(int *)(param_1 + 0x34) = param_2;
          }
        }
        FUN_0040a7a7(param_1);
      }
      else {
        FUN_00418a59(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c));
        if (*(int *)(param_1 + 0x38) != -1) {
          FUN_0040a6ed(param_1,*(int *)(param_1 + 0x38),0);
        }
        *(int *)(param_1 + 0x38) = param_2;
        FUN_0040a6ed(param_1,*(int *)(param_1 + 0x38),0);
        FUN_00418a59(*(int *)(param_1 + 8),0,0);
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


