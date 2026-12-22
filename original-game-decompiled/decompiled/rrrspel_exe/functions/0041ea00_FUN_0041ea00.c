
/* ==== FUN_0041ea00 @ 0041ea00 ==== 
 * signature: undefined __stdcall FUN_0041ea00(void)
 * body: 0041ea00-0041eb89
 */

void FUN_0041ea00(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_004dcf44 != 0) {
    iVar1 = FUN_00458e50(&DAT_004e5e00,&DAT_0048faec);
    iVar1 = *(int *)(**(int **)(DAT_0050d178 + iVar1 * 9 + 4) * 0x10 + DAT_0050d130);
    iVar2 = FUN_00458e50(&DAT_004e5e00,&DAT_0048faf0);
    FUN_0041e880(iVar1,*(undefined4 *)
                        (**(int **)(DAT_0050d178 + iVar2 * 9 + 4) * 0x10 + 4 + DAT_0050d130));
    if (DAT_004dcf54 != 0) {
      uVar3 = FUN_00471770();
      if ((uVar3 & 1) != 0) {
        if (DAT_004dcf54 != 2) {
          if (DAT_0050d464 != 7) {
            DAT_0050d464 = 7;
            iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x15,7);
            if (iVar1 != 0) {
              FUN_0045e410(iVar1);
              FUN_00465b80(s__s__d_____BLENDING__error_settin_0048fb48);
            }
          }
          FUN_00468cc0(s_game_ini_0048faf4);
          iVar1 = FUN_00468e30(s_options_0048fb08,s_FILTER_0048fb00);
          if ((iVar1 == 2) && (DAT_0050d474 != 2)) {
            DAT_0050d474 = 2;
            iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x11,2);
            if (iVar1 != 0) {
              FUN_0045e410(iVar1);
              FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
            }
            iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x12,2);
            if (iVar1 != 0) {
              FUN_0045e410(iVar1);
              FUN_00465b80(s__s__d_____FILTERING__error_setti_0048fb10);
            }
          }
        }
        FUN_00430670();
      }
    }
    DAT_004ab20c = 1;
  }
  return;
}


