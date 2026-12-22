
/* ==== FUN_004135c0 @ 004135c0 ==== 
 * signature: undefined __stdcall FUN_004135c0(void)
 * body: 004135c0-004136a3
 */

void FUN_004135c0(void)

{
  uint uVar1;
  char *_Str;
  size_t sVar2;
  char local_14 [8];
  FILE *local_c;
  uint local_8;
  
  local_c = (FILE *)FUN_004409f3(PTR_s_rcmscore_dat_0045bf40,&DAT_0045bfb8);
  if (local_c != (FILE *)0x0) {
    uVar1 = FUN_00440a06(local_14,8,1,(int *)local_c);
    if ((uVar1 != 0) && (uVar1 = FUN_00440a06(&DAT_00471d80,0x4d,10,(int *)local_c), uVar1 != 0)) {
      FUN_00440873(local_c);
      return;
    }
    FUN_00423b10((byte *)s___Error_reading_file_0045bfbc);
    if (local_c != (FILE *)0x0) {
      FUN_00440873(local_c);
    }
  }
  FUN_00423b10((byte *)s_Creating_new_score_file_0045bfd4);
  FUN_00413550();
  local_8 = 0;
  while( true ) {
    _Str = (char *)FUN_0040783d(local_8);
    sVar2 = _strlen(_Str);
    if (sVar2 == 0) break;
    uVar1 = FUN_0040720c(local_8);
    if ((uVar1 & 0xff) != 0) {
      FUN_004072e6(local_8);
    }
    local_8 = local_8 + 1;
  }
  return;
}


