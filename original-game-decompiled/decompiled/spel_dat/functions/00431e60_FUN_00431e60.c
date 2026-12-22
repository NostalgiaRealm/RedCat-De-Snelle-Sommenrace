
/* ==== FUN_00431e60 @ 00431e60 ==== 
 * signature: undefined4 * __fastcall FUN_00431e60(undefined4 * param_1)
 * body: 00431e60-00431efb
 */

undefined4 * __fastcall FUN_00431e60(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 local_11;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049d7c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 1) = local_11;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_FUN_004a05b8;
  param_1[0xd] = 0xffffffff;
  local_4 = 0;
  param_1[0xe] = &PTR_FUN_004a05a8;
  puVar1 = operator_new(0x10);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = 0;
    *puVar1 = local_11;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
  }
  param_1[0xf] = puVar1;
  param_1[0x10] = 0;
  ExceptionList = local_c;
  return param_1;
}


