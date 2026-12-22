
/* ==== FUN_004705e0 @ 004705e0 ==== 
 * signature: undefined4 __cdecl FUN_004705e0(LPCSTR param_1, int param_2)
 * body: 004705e0-00470773
 */

undefined4 __cdecl FUN_004705e0(LPCSTR param_1,int param_2)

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
  
  if (DAT_00512cd8 != 0) {
    piVar1 = FUN_0046d350(param_1);
    if (piVar1 == (int *)0x0) {
      FUN_004659d0(s___s__004a47dc);
      return 1000;
    }
    uVar2 = FUN_00472740(local_2c,0x2c,1,piVar1);
    if (uVar2 != 1) {
      FUN_0046d4c0(piVar1);
      return 0x3e9;
    }
    FUN_004659d0(s_file____s_004a47c8);
    FUN_004659d0(s_bufferlength__d_004a47b4);
    FUN_004659d0(s_samplerate___d_004a47a0);
    FUN_004659d0(s_bpps___d_004a478c);
    FUN_004659d0(s_align___d_stereo__d_004a4770);
    iVar4 = param_2 * 0x44;
    *(undefined4 *)(DAT_00512cbc + 0x3c + iVar4) = local_4;
    if (*(int *)(DAT_00512cbc + 0x34 + iVar4) == 0) {
      uVar3 = FUN_0046f710(local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      *(undefined4 *)(DAT_00512cbc + 0x28 + iVar4) = uVar3;
      if (*(int *)(DAT_00512cbc + 0x28 + iVar4) == 0) {
        return 2000;
      }
    }
    else {
      iVar4 = FUN_0046f7e0((undefined4 *)(DAT_00512cbc + 0x28 + iVar4),DAT_00512cbc + 0x2c + iVar4,
                           local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      if (iVar4 != 0) {
        return 2000;
      }
    }
    FUN_004704a0(param_2,piVar1,local_4,0x2c);
    FUN_0046d4c0(piVar1);
  }
  return 0;
}


