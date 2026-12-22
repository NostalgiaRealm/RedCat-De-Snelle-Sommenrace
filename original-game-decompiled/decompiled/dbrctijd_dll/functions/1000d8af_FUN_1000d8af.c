
/* ==== FUN_1000d8af @ 1000d8af ==== 
 * signature: undefined4 __stdcall FUN_1000d8af(int * param_1, uint param_2)
 * body: 1000d8af-1000d904
 */

undefined4 FUN_1000d8af(int *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_1000d7d7();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_2 & 3) == 0) &&
       ((((param_1[2] < 1 || (param_1[3] < 1)) || (iVar3 = GetSystemMetrics(0), iVar3 <= *param_1))
        || (iVar3 = GetSystemMetrics(1), iVar3 <= param_1[1])))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x12340042;
    }
    return uVar2;
  }
  uVar2 = (*DAT_1002f578)(param_1,param_2);
  return uVar2;
}


