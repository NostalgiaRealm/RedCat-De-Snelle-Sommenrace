
/* ==== FUN_004366f0 @ 004366f0 ==== 
 * signature: undefined __fastcall FUN_004366f0(undefined4 * param_1)
 * body: 004366f0-00436785
 */

void __fastcall FUN_004366f0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_0047c48b;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_004368c0(param_1);
  local_4 = local_4 & 0xffffff00;
  FUN_0043ae30((int *)((int)param_1 + 0x66));
  local_4 = 0xffffffff;
  if (param_1[4] == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    FUN_0046cd30((undefined *)param_1[1]);
  }
  if (param_1[4] != 0) {
    FUN_0046cd30((undefined *)param_1[5]);
    param_1[4] = 0;
  }
  ExceptionList = local_c;
  return;
}


