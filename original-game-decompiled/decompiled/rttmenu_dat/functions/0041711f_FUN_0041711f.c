
/* ==== FUN_0041711f @ 0041711f ==== 
 * signature: undefined4 __cdecl FUN_0041711f(byte * param_1, int * param_2)
 * body: 0041711f-00417498
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0041711f(byte *param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte local_464 [4];
  FILE *local_460;
  char local_45c [2];
  undefined1 local_45a;
  undefined2 local_454;
  undefined2 uStack_452;
  ushort uStack_450;
  undefined2 uStack_44e;
  undefined1 uStack_44c;
  undefined1 uStack_44b;
  int local_448;
  int local_444;
  undefined2 local_440;
  byte local_43c [256];
  byte local_33c [256];
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  ushort *local_228;
  char local_224 [4];
  uint local_220;
  byte local_21c [260];
  uint local_118;
  ushort local_114 [2];
  char local_110 [4];
  char local_10c [4];
  int local_108;
  byte local_104 [256];
  
  FUN_00423b10((byte *)s_TGA_save_from_surface____s___0045f1ac);
  FUN_004246e0(param_2,(undefined4 *)local_114);
  FUN_00423b10((byte *)s_Clean_TGA_header_0045f1cc);
  _memset(local_45c,0,0x12);
  local_45c[0] = '\0';
  uStack_450 = local_114[0];
  uStack_44e = local_440;
  uStack_44c = 0x18;
  local_45a = 2;
  uStack_44b = 0x20;
  uStack_452 = 0;
  local_23c = 0;
  local_220 = CONCAT12(0x18,local_440) & 0xffff;
  local_448 = 1;
  local_454 = 0;
  local_238 = 0;
  local_118 = (uint)local_114[0];
  FUN_00440583(param_1,local_464,local_43c,local_104,local_33c);
  FUN_004407e2(local_21c,local_464,local_43c,&DAT_00472854,&DAT_00472850);
  FUN_00416c49((LPCSTR)local_21c);
  local_460 = (FILE *)FUN_004409f3((LPCSTR)param_1,&DAT_0045f1e0);
  if (local_460 == (FILE *)0x0) {
    FUN_00440b91((byte *)s__s__d___tga_open__unable_to_open_0045f20c);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_004408c9(local_45c,1,0x12,(int *)local_460);
    FUN_004245b0(param_2);
    local_108 = FUN_00424440(param_2);
    if (DAT_00463cc0 == 0x10) {
      for (local_22c = local_23c; local_22c != local_220; local_22c = local_22c + 1) {
        local_228 = (ushort *)(local_108 + local_22c * local_444);
        for (local_234 = local_238; local_234 != local_118; local_234 = local_234 + local_448) {
          local_230 = (uint)*local_228;
          local_228 = local_228 + 1;
          bVar2 = (byte)_DAT_00482ac4;
          local_110[0] = (char)(((int)(local_230 & DAT_00482ab4) >> ((byte)DAT_00482ad4 & 0x1f)) <<
                               (bVar2 & 0x1f));
          local_224[0] = (char)(((int)(local_230 & DAT_00482ab8) >> ((byte)DAT_00482ad8 & 0x1f)) <<
                               (bVar2 & 0x1f));
          local_10c[0] = (char)(((int)(local_230 & DAT_00482abc) >> ((byte)DAT_00482adc & 0x1f)) <<
                               (bVar2 & 0x1f));
          FUN_004408c9(local_10c,1,1,(int *)local_460);
          FUN_004408c9(local_224,1,1,(int *)local_460);
          FUN_004408c9(local_110,1,1,(int *)local_460);
        }
      }
    }
    FUN_00424570(param_2,local_108);
    FUN_00440873(local_460);
    uVar1 = 1;
  }
  return uVar1;
}


