
/* ==== FUN_004648d0 @ 004648d0 ==== 
 * signature: undefined __fastcall FUN_004648d0(int * param_1)
 * body: 004648d0-004649e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004648d0(int *param_1)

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
  if (DAT_0050953c != 0) {
    if (DAT_0050953c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00509530);
    }
    if (DAT_0050953c != 0) {
      FUN_0048f970(DAT_00509540);
      DAT_0050953c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00509530 = operator_new(0x10);
  DAT_00509534 = 4;
  _DAT_00509538 = 0;
  DAT_00509540 = operator_new(4);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0050953c = 1;
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 1;
    *(undefined1 *)((int)DAT_00509540 + iVar3) = 1;
    iVar3 = iVar2;
  } while (iVar2 < 4);
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 4;
    *(undefined4 *)(iVar3 + (int)DAT_00509530) = 0x3dcccccd;
    iVar3 = iVar2;
  } while (iVar2 < 0x10);
  FUN_004649f0(param_1);
  return;
}


