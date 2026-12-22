
/* ==== FUN_0043c290 @ 0043c290 ==== 
 * signature: undefined __fastcall FUN_0043c290(int * param_1)
 * body: 0043c290-0043c34e
 */

void __fastcall FUN_0043c290(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int unaff_ESI;
  byte local_10 [16];
  
  if (param_1[0xf] == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x24))((int *)param_1[2]);
  if (iVar2 == -0x7ff8ffe2) {
    (**(code **)(*param_1 + 0x10))();
  }
  else if (iVar2 != 0) {
    FUN_0043a690(iVar2);
    FUN_004611f0(s__s__d____error_polling_mouse_<_s_004932c0);
  }
  *(int *)((int)param_1 + 0xbe) = *(int *)((int)param_1 + 0xbe) + 0x10;
  *(byte **)((int)param_1 + 0xc2) = local_10 + *(int *)((int)param_1 + 0xc2);
  iVar2 = 0;
  *(int *)((int)param_1 + 0xc6) = *(int *)((int)param_1 + 0xc6) + unaff_ESI;
  puVar3 = (uint *)((int)param_1 + 0xca);
  do {
    pbVar1 = local_10 + iVar2;
    iVar2 = iVar2 + 1;
    *puVar3 = *pbVar1 & 0x80;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  return;
}


