
/* ==== FUN_00425d70 @ 00425d70 ==== 
 * signature: undefined __stdcall FUN_00425d70(void)
 * body: 00425d70-00425dc5
 */

void FUN_00425d70(void)

{
  int iVar1;
  
  FUN_00461040(s_Entry_init_clouds_0048a7ec);
  if (DAT_004d580c != 0) {
    iVar1 = FUN_00425d40();
    if (iVar1 == 0) {
      FUN_00461040(s_Clouds_disabled__Hardware_doesn__0048a800);
      DAT_004d5840 = 0;
      return;
    }
  }
  FUN_00425bd0();
  FUN_00425cb0();
  DAT_004cf770 = FUN_00454434(&DAT_004de4c8,s_S_SFX_PCX_0048a83c);
  return;
}


