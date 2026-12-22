
/* ==== FUN_00407437 @ 00407437 ==== 
 * signature: undefined1 * __cdecl FUN_00407437(int param_1, undefined1 * param_2, int param_3)
 * body: 00407437-0040756c
 */

undefined1 * __cdecl FUN_00407437(int param_1,undefined1 *param_2,int param_3)

{
  undefined4 local_140;
  CHAR local_13c [260];
  CHAR local_38 [52];
  
  if ((param_1 < 0) || (DAT_0046db00 <= param_1)) {
    *param_2 = 0;
    FUN_00407819();
    FUN_00423d00((byte *)s__s__d____No_picture_file_for_gam_00455118);
  }
  else {
    FUN_0040737b(param_1,local_13c,0x104);
    local_140 = _strlen(local_13c);
    if (local_13c[local_140 - 1] != '\\') {
      local_13c[local_140] = '\\';
      local_140 = local_140 + 1;
    }
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043fed5(local_38,0x32,&DAT_00455140);
    FUN_0042bf60(s_GAMES_00455148,local_38,local_13c + local_140,0x104 - local_140);
    FUN_0043fed5(param_2,param_3,&DAT_00455150);
    FUN_00423b10((byte *)s__s__d____Image_path__s_00455184);
  }
  return param_2;
}


