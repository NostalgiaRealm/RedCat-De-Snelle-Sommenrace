
/* ==== FUN_10016c46 @ 10016c46 ==== 
 * signature: undefined __thiscall FUN_10016c46(void * this, undefined4 param_1, int * param_2)
 * body: 10016c46-10016c6e
 */

void __thiscall FUN_10016c46(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  void *this_00;
  
  if (*param_2 == 1) {
    iVar1 = FUN_100197b2(&DAT_1002da44,FUN_100193a6);
    if (*(HWND *)(iVar1 + 0x50) != *(HWND *)((int)this + 0x1c)) {
      GetMenu(*(HWND *)((int)this + 0x1c));
    }
    iVar1 = FUN_1001893d();
    piVar2 = (int *)FUN_10016be3(iVar1,param_2[2]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(param_2);
    }
  }
  else {
    this_00 = FUN_10017623(*(HWND *)((int)this + 0x1c),param_2[1],1);
    if ((this_00 != (void *)0x0) && (iVar1 = FUN_10017744(this_00,0), iVar1 != 0)) {
      return;
    }
  }
  FUN_100160e9(this);
  return;
}


