
/* ==== FUN_0043f820 @ 0043f820 ==== 
 * signature: undefined __fastcall FUN_0043f820(int param_1)
 * body: 0043f820-0043f8c8
 */

void __fastcall FUN_0043f820(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_004e5faa != 1) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar2 = (**(code **)(*DAT_004e5f60 + 0xc))
                    (DAT_004e5f60,param_1 + 0x5c,(undefined4 *)(param_1 + 4),0);
  if (iVar2 != 0) {
    FUN_0043e230(iVar2);
    FUN_00465b80(s__s__d____error_creating_device_<_0049a5dc);
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_00483c98,(undefined4 *)(param_1 + 8));
  if (iVar2 != 0) {
    FUN_0043e230(iVar2);
    FUN_00465b80(s__s__d____error_creating_device_<_0049a610);
  }
  *(undefined4 *)(param_1 + 0x3c) = 1;
  FUN_00440b50((int *)(param_1 + 0x6c),*(int **)(param_1 + 8));
  FUN_00440f60((int *)(param_1 + 0x6c));
  return;
}


