
/* ==== FUN_00426300 @ 00426300 ==== 
 * signature: undefined __stdcall FUN_00426300(void)
 * body: 00426300-00426355
 */

void FUN_00426300(void)

{
  int iVar1;
  
  FUN_004659d0(s_Entry_init_clouds_004918bc);
  if (DAT_004dcf44 != 0) {
    iVar1 = FUN_004262d0();
    if (iVar1 == 0) {
      FUN_004659d0(s_Clouds_disabled__Hardware_doesn__004918d0);
      DAT_004dcf78 = 0;
      return;
    }
  }
  FUN_00426160();
  FUN_00426240();
  DAT_004d6ea8 = FUN_00458dc8(&DAT_004e5e00,s_S_SFX_PCX_0049190c);
  return;
}


