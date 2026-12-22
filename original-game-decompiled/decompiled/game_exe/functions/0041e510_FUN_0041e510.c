
/* ==== FUN_0041e510 @ 0041e510 ==== 
 * signature: undefined __stdcall FUN_0041e510(void)
 * body: 0041e510-0041e699
 */

void FUN_0041e510(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_004d580c != 0) {
    iVar1 = FUN_004544bc(&DAT_004de4c8,&DAT_00488a1c);
    iVar1 = *(int *)(**(int **)(DAT_00505800 + iVar1 * 9 + 4) * 0x10 + DAT_005057b8);
    iVar2 = FUN_004544bc(&DAT_004de4c8,&DAT_00488a20);
    FUN_0041e390(iVar1,*(undefined4 *)
                        (**(int **)(DAT_00505800 + iVar2 * 9 + 4) * 0x10 + 4 + DAT_005057b8));
    if (DAT_004d581c != 0) {
      uVar3 = FUN_0046cd00();
      if ((uVar3 & 1) != 0) {
        if (DAT_004d581c != 2) {
          if (DAT_00505aec != 7) {
            DAT_00505aec = 7;
            iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x15,7);
            if (iVar1 != 0) {
              FUN_004599b0(iVar1);
              FUN_004611f0(s__s__d_____BLENDING__error_settin_00488a78);
            }
          }
          FUN_00464330(s_game_ini_00488a24);
          iVar1 = FUN_004644a0(s_options_00488a38,s_FILTER_00488a30);
          if ((iVar1 == 2) && (DAT_00505afc != 2)) {
            DAT_00505afc = 2;
            iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x11,2);
            if (iVar1 != 0) {
              FUN_004599b0(iVar1);
              FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
            }
            iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x12,2);
            if (iVar1 != 0) {
              FUN_004599b0(iVar1);
              FUN_004611f0(s__s__d_____FILTERING__error_setti_00488a40);
            }
          }
        }
        FUN_0042fd40();
      }
    }
    DAT_004a3ad4 = 1;
  }
  return;
}


