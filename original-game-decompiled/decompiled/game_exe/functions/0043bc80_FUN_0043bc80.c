
/* ==== FUN_0043bc80 @ 0043bc80 ==== 
 * signature: undefined __fastcall FUN_0043bc80(int param_1)
 * body: 0043bc80-0043bd28
 */

void __fastcall FUN_0043bc80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_004de642 != 1) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar2 = (**(code **)(*DAT_004de5f8 + 0xc))
                    (DAT_004de5f8,param_1 + 0x5c,(undefined4 *)(param_1 + 4),0);
  if (iVar2 != 0) {
    FUN_0043a690(iVar2);
    FUN_004611f0(s__s__d____error_creating_device_<_0049308c);
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_0047dc80,(undefined4 *)(param_1 + 8));
  if (iVar2 != 0) {
    FUN_0043a690(iVar2);
    FUN_004611f0(s__s__d____error_creating_device_<_004930c0);
  }
  *(undefined4 *)(param_1 + 0x3c) = 1;
  FUN_0043cfb0((int *)(param_1 + 0x6c),*(int **)(param_1 + 8));
  FUN_0043d3c0((int *)(param_1 + 0x6c));
  return;
}


