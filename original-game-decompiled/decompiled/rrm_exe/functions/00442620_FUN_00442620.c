
/* ==== FUN_00442620 @ 00442620 ==== 
 * signature: undefined4 * __thiscall FUN_00442620(void * this, undefined4 * param_1)
 * body: 00442620-00442728
 */

undefined4 * __thiscall FUN_00442620(void *this,undefined4 *param_1)

{
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a0f7;
  pvStack_c = ExceptionList;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  FUN_00442730((int)this);
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  if (local_14 == (int *)0x0) {
    FUN_004262e6((byte *)s__s__d____Error_getting_IHTMLDocu_0047375c);
  }
  else {
    local_18 = (int *)0x0;
    local_4._0_1_ = 2;
    local_4._1_3_ = 0;
    (**(code **)(*local_14 + 0x1b0))(local_14,&local_18);
    if (local_18 != (int *)0x0) {
      *param_1 = local_18;
      (**(code **)(*local_18 + 4))(local_18);
      local_10 = 1;
      local_4._0_1_ = 1;
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 8))(local_18);
      }
      goto joined_r0x0044270c;
    }
    FUN_004265ba((byte *)s__s__d____Error_QI_IHTMLWindow2__f_00473784);
    local_4._0_1_ = 1;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  *param_1 = 0;
  local_10 = 1;
joined_r0x0044270c:
  if (local_14 != (int *)0x0) {
    local_4 = (uint)local_4._1_3_ << 8;
    (**(code **)(*local_14 + 8))(local_14);
  }
  ExceptionList = pvStack_c;
  return param_1;
}


