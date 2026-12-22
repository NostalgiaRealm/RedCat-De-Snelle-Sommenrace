
/* ==== FUN_00408880 @ 00408880 ==== 
 * signature: undefined __thiscall FUN_00408880(void * this, uint param_1)
 * body: 00408880-004088e2
 */

void __thiscall FUN_00408880(void *this,uint param_1)

{
  uint uVar1;
  uint local_20;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449b80;
  pvStack_10 = ExceptionList;
  local_20 = param_1 | 0x1f;
  ExceptionList = &pvStack_10;
  uVar1 = FID_conflict_max_size(this);
  if (uVar1 < local_20) {
    local_20 = param_1;
  }
  local_8 = 0;
  FUN_004089c0(local_20 + 2);
  FUN_00408903();
  return;
}


