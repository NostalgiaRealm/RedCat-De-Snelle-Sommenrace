
/* ==== FUN_0043fe30 @ 0043fe30 ==== 
 * signature: undefined __fastcall FUN_0043fe30(int * param_1)
 * body: 0043fe30-0043feee
 */

void __fastcall FUN_0043fe30(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int unaff_ESI;
  byte local_10 [16];
  
  if (param_1[0xf] == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x24))((int *)param_1[2]);
  if (iVar2 == -0x7ff8ffe2) {
    (**(code **)(*param_1 + 0x10))();
  }
  else if (iVar2 != 0) {
    FUN_0043e230(iVar2);
    FUN_00465b80(s__s__d____error_polling_mouse_<_s_0049a810);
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


