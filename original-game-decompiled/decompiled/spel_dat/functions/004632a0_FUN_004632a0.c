
/* ==== FUN_004632a0 @ 004632a0 ==== 
 * signature: undefined __fastcall FUN_004632a0(int param_1)
 * body: 004632a0-0046332e
 */

void __fastcall FUN_004632a0(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049ebb8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  if (DAT_00509448 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    DAT_00509448 = operator_new(0x30);
    DAT_00509448[1] = 0;
    DAT_00509448[0xb] = 1;
    *DAT_00509448 = 0;
    DAT_00509448[2] = 0;
  }
  puVar1 = DAT_00509448;
  DAT_0050944c = DAT_0050944c + 1;
  pvVar2 = operator_new(0x30);
  *(undefined4 **)((int)pvVar2 + 4) = puVar1;
  *(undefined4 *)((int)pvVar2 + 0x2c) = 0;
  *(void **)(param_1 + 4) = pvVar2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(void **)pvVar2 = pvVar2;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  ExceptionList = local_c;
  return;
}


