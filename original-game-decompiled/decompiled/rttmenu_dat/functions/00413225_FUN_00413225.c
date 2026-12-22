
/* ==== FUN_00413225 @ 00413225 ==== 
 * signature: undefined4 __cdecl FUN_00413225(int * param_1, int param_2)
 * body: 00413225-00413279
 */

undefined4 __cdecl FUN_00413225(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar1 = FUN_00413000(iVar3);
  if (iVar1 == 0) {
    FUN_0041301f(param_1);
    uVar2 = 0;
  }
  else {
    if (param_2 < -4999) {
      param_2 = -8000;
    }
    FUN_00429590(iVar3,param_2,iVar3);
    uVar2 = 1;
  }
  return uVar2;
}


