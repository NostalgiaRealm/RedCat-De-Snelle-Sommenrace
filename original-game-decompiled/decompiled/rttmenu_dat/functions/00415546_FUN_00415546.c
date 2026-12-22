
/* ==== FUN_00415546 @ 00415546 ==== 
 * signature: undefined4 __thiscall FUN_00415546(void * this, int param_1, int param_2, int * param_3)
 * body: 00415546-004155f5
 */

undefined4 __thiscall FUN_00415546(void *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  
  local_c = 0;
  if (*(int *)((int)this + 4) == 0) {
    iVar1 = *(int *)((int)this + 0x31);
    iVar2 = *(int *)((int)this + 0x29);
    piVar3 = (int *)(**(code **)(*(int *)this + 8))(local_14);
    *param_3 = (param_1 * (*(int *)((int)this + 0x1d) - *(int *)((int)this + 0x19))) /
               ((iVar1 - iVar2) - *piVar3) + *(int *)((int)this + 0x19);
  }
  else {
    iVar1 = *(int *)((int)this + 0x35);
    iVar2 = *(int *)((int)this + 0x2d);
    iVar4 = (**(code **)(*(int *)this + 8))(local_1c);
    *param_3 = (param_2 * (*(int *)((int)this + 0x1d) - *(int *)((int)this + 0x19))) /
               ((iVar1 - iVar2) - *(int *)(iVar4 + 4)) + *(int *)((int)this + 0x19);
  }
  return 1;
}


