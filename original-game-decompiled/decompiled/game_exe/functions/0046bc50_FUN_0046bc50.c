
/* ==== FUN_0046bc50 @ 0046bc50 ==== 
 * signature: undefined4 __cdecl FUN_0046bc50(LPCSTR param_1, int param_2)
 * body: 0046bc50-0046bde3
 */

undefined4 __cdecl FUN_0046bc50(LPCSTR param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char local_2c [22];
  short local_16;
  int local_14;
  short local_c;
  undefined2 local_a;
  undefined4 local_4;
  
  if (DAT_0050b360 != 0) {
    piVar1 = FUN_004689c0(param_1);
    if (piVar1 == (int *)0x0) {
      FUN_00461040(s___s__0049d124);
      return 1000;
    }
    uVar2 = FUN_0046ddd0(local_2c,0x2c,1,piVar1);
    if (uVar2 != 1) {
      FUN_00468b30(piVar1);
      return 0x3e9;
    }
    FUN_00461040(s_file____s_0049d110);
    FUN_00461040(s_bufferlength__d_0049d0fc);
    FUN_00461040(s_samplerate___d_0049d0e8);
    FUN_00461040(s_bpps___d_0049d0d4);
    FUN_00461040(s_align___d_stereo__d_0049d0b8);
    iVar4 = param_2 * 0x44;
    *(undefined4 *)(DAT_0050b344 + 0x3c + iVar4) = local_4;
    if (*(int *)(DAT_0050b344 + 0x34 + iVar4) == 0) {
      uVar3 = FUN_0046ad80(local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      *(undefined4 *)(DAT_0050b344 + 0x28 + iVar4) = uVar3;
      if (*(int *)(DAT_0050b344 + 0x28 + iVar4) == 0) {
        return 2000;
      }
    }
    else {
      iVar4 = FUN_0046ae50((undefined4 *)(DAT_0050b344 + 0x28 + iVar4),DAT_0050b344 + 0x2c + iVar4,
                           local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      if (iVar4 != 0) {
        return 2000;
      }
    }
    FUN_0046bb10(param_2,piVar1,local_4,0x2c);
    FUN_00468b30(piVar1);
  }
  return 0;
}


