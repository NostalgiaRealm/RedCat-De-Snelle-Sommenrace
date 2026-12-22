
/* ==== FUN_00441f70 @ 00441f70 ==== 
 * signature: undefined __fastcall FUN_00441f70(int * param_1)
 * body: 00441f70-0044208f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00441f70(int *param_1)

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
  if (DAT_004de71c != 0) {
    if (DAT_004de71c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004de710);
    }
    if (DAT_004de71c != 0) {
      FUN_0046cd30(DAT_004de720);
      DAT_004de71c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004de710 = (undefined *)FUN_0046cf20(0x10);
  DAT_004de714 = 4;
  _DAT_004de718 = 0;
  DAT_004de720 = (undefined *)FUN_0046cf20(4);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004de71c = 1;
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 1;
    *(undefined1 *)(iVar3 + (int)DAT_004de720) = 1;
    iVar3 = iVar2;
  } while (iVar2 < 4);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 4;
    *(undefined4 *)((int)DAT_004de710 + -4 + iVar3) = 0x3dcccccd;
  } while (iVar3 < 0x10);
  FUN_00442090(param_1);
  return;
}


