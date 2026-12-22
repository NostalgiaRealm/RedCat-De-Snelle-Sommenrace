
/* ==== FUN_00419a70 @ 00419a70 ==== 
 * signature: uint __thiscall FUN_00419a70(void * this, uint param_1, uint param_2, void * param_3, uint param_4)
 * body: 00419a70-00419b1b
 */

uint __thiscall FUN_00419a70(void *this,uint param_1,uint param_2,void *param_3,uint param_4)

{
  void *pvVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_004485ec();
  }
  if (*(int *)((int)this + 8) - param_1 < param_2) {
    param_2 = *(int *)((int)this + 8) - param_1;
  }
  if (param_2 < param_4) {
    local_10 = param_2;
  }
  else {
    local_10 = param_4;
  }
  pvVar1 = (void *)FUN_00419b20(*(int *)((int)this + 4),param_1);
  local_14 = FUN_00419b70(pvVar1,param_3,local_10);
  if (local_14 == 0) {
    if (param_2 < param_4) {
      local_18 = 0xffffffff;
    }
    else {
      local_18 = (uint)(param_2 != param_4);
    }
    local_14 = local_18;
  }
  return local_14;
}


