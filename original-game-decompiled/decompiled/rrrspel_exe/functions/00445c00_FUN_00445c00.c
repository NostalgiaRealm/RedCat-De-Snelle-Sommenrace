
/* ==== FUN_00445c00 @ 00445c00 ==== 
 * signature: undefined __fastcall FUN_00445c00(int * param_1)
 * body: 00445c00-00445d1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00445c00(int *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LARGE_INTEGER local_8;
  
  BVar1 = QueryPerformanceFrequency(&local_8);
  *param_1 = BVar1;
  if (BVar1 == 0) {
    param_1[1] = 0x447a0000;
  }
  else {
    param_1[1] = (int)(float)(longlong)local_8;
  }
  if (DAT_004e6084 != 0) {
    if (DAT_004e6084 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004e6078);
    }
    if (DAT_004e6084 != 0) {
      FUN_004717a0(DAT_004e6088);
      DAT_004e6084 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e6078 = (undefined *)FUN_004718b0(0x10);
  DAT_004e607c = 4;
  _DAT_004e6080 = 0;
  DAT_004e6088 = (undefined *)FUN_004718b0(4);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e6084 = 1;
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 1;
    *(undefined1 *)(iVar3 + (int)DAT_004e6088) = 1;
    iVar3 = iVar2;
  } while (iVar2 < 4);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 4;
    *(undefined4 *)((int)DAT_004e6078 + -4 + iVar3) = 0x3dcccccd;
  } while (iVar3 < 0x10);
  FUN_00445d20(param_1);
  return;
}


