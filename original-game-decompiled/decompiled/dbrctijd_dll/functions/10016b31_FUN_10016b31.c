
/* ==== FUN_10016b31 @ 10016b31 ==== 
 * signature: undefined __thiscall FUN_10016b31(void * this, undefined4 param_1, int * param_2)
 * body: 10016b31-10016b6d
 */

void __thiscall FUN_10016b31(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*param_2 == 1) {
    piVar1 = (int *)FUN_10018952(param_2[5]);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(param_2);
      return;
    }
  }
  else {
    iVar2 = FUN_10017771();
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_100160e9(this);
  return;
}


