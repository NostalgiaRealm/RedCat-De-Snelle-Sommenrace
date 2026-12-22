
/* ==== FUN_100174b0 @ 100174b0 ==== 
 * signature: undefined4 __thiscall FUN_100174b0(void * this, uint param_1, int param_2)
 * body: 100174b0-1001753b
 */

undefined4 __thiscall FUN_100174b0(void *this,uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  CCmdUI local_30 [4];
  uint local_2c;
  int local_8;
  
  uVar3 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == 0) {
    if (uVar3 == 0) {
      return 0;
    }
    FUN_10017483(local_30);
    local_2c = uVar3;
    (**(code **)(*(int *)this + 0xc))(uVar3,0xffffffff,local_30,0);
    if (local_8 != 0) {
      param_1 = 0;
LAB_100174f4:
      uVar1 = (**(code **)(*(int *)this + 0xc))(uVar3,param_1,0,0);
      return uVar1;
    }
  }
  else {
    iVar2 = FUN_100197b2(&DAT_1002da44,FUN_100193a6);
    if ((*(int *)(iVar2 + 0xb8) != *(int *)((int)this + 0x1c)) &&
       (iVar2 = FUN_10017771(), iVar2 == 0)) {
      if (uVar3 == 0) {
        return 0;
      }
      goto LAB_100174f4;
    }
  }
  return 1;
}


