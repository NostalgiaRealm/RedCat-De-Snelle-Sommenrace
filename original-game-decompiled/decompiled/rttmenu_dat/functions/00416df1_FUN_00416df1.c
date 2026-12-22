
/* ==== FUN_00416df1 @ 00416df1 ==== 
 * signature: undefined4 __cdecl FUN_00416df1(int param_1, byte * param_2)
 * body: 00416df1-0041711e
 */

undefined4 __cdecl FUN_00416df1(int param_1,byte *param_2)

{
  undefined4 uVar1;
  char *local_458;
  byte local_450 [4];
  FILE *local_44c;
  char local_448 [2];
  undefined1 local_446;
  undefined2 local_440;
  undefined2 uStack_43e;
  ushort uStack_43c;
  undefined2 uStack_43a;
  undefined1 uStack_438;
  undefined1 uStack_437;
  int local_434;
  byte local_430 [256];
  byte local_330 [256];
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  char local_220 [4];
  int local_21c;
  uint local_218;
  byte local_214 [260];
  uint local_110;
  char local_10c [4];
  char local_108 [4];
  byte local_104 [256];
  
  FUN_00423b10((byte *)s_TGA_save____s___0045f124);
  if ((&DAT_00472688)[param_1 * 0xe] == '\0') {
    uVar1 = 0;
  }
  else {
    FUN_00423b10((byte *)s_Clean_TGA_header_0045f138);
    _memset(local_448,0,0x12);
    local_448[0] = '\0';
    uStack_43c = *(ushort *)(&DAT_00472692 + param_1 * 0xe);
    uStack_43a = *(undefined2 *)(&DAT_00472694 + param_1 * 0xe);
    uStack_438 = 0x18;
    local_446 = 2;
    uStack_437 = 0x20;
    uStack_43e = 0;
    local_230 = 0;
    local_218 = CONCAT12(0x18,uStack_43a) & 0xffff;
    local_434 = 1;
    local_440 = 0;
    local_22c = 0;
    local_110 = (uint)uStack_43c;
    FUN_00440583(param_2,local_450,local_430,local_104,local_330);
    FUN_004407e2(local_214,local_450,local_430,&DAT_0047284c,&DAT_00472848);
    FUN_00416c49((LPCSTR)local_214);
    local_44c = (FILE *)FUN_004409f3((LPCSTR)param_2,&DAT_0045f14c);
    if (local_44c == (FILE *)0x0) {
      FUN_00440b91((byte *)s__s__d___tga_open__unable_to_open_0045f178);
      uVar1 = 0xffffffff;
    }
    else {
      FUN_004408c9(local_448,1,0x12,(int *)local_44c);
      local_21c = *(int *)(&DAT_0047268a + param_1 * 0xe);
      FUN_00423b10((byte *)s_24_bit_0045f1a0);
      for (local_224 = local_230; local_224 != local_218; local_224 = local_224 + 1) {
        local_458 = (char *)(local_21c + local_224 * 3 * (uint)uStack_43c);
        for (local_228 = local_22c; local_228 != local_110; local_228 = local_228 + local_434) {
          local_10c[0] = *local_458;
          local_220[0] = local_458[1];
          local_108[0] = local_458[2];
          local_458 = local_458 + 3;
          FUN_004408c9(local_108,1,1,(int *)local_44c);
          FUN_004408c9(local_220,1,1,(int *)local_44c);
          FUN_004408c9(local_10c,1,1,(int *)local_44c);
        }
      }
      FUN_00440873(local_44c);
      uVar1 = 1;
    }
  }
  return uVar1;
}


