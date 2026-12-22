
/* ==== FUN_00429890 @ 00429890 ==== 
 * signature: undefined __stdcall FUN_00429890(void)
 * body: 00429890-00429ce5
 */

void FUN_00429890(void)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined4 local_19a;
  char local_196 [4];
  char local_192 [4];
  char local_18e [4];
  char local_18a;
  undefined4 local_189;
  undefined4 local_185;
  undefined4 local_181;
  undefined4 local_17d;
  undefined1 local_179;
  undefined4 local_178;
  char local_174 [4];
  char local_170 [4];
  char local_16c [2];
  undefined4 local_16a;
  undefined4 local_166;
  undefined4 local_162;
  undefined4 local_15e;
  undefined4 local_15a;
  undefined4 local_156;
  char local_152 [4];
  char local_14e [4];
  char local_14a [2];
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  char local_130 [4];
  char local_12c [4];
  char local_128 [4];
  char local_124;
  undefined4 local_123;
  undefined4 local_11f;
  undefined4 local_11b;
  undefined4 local_117;
  undefined1 local_113;
  undefined4 local_112;
  char local_10e [4];
  char local_10a [4];
  char local_106 [4];
  char local_102;
  undefined4 local_101;
  undefined4 local_fd;
  undefined4 local_f9;
  undefined4 local_f5;
  undefined1 local_f1;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined2 local_d0;
  undefined4 local_ce;
  undefined4 local_ca;
  undefined4 local_c6;
  undefined *local_c2;
  undefined4 local_be;
  undefined4 local_ba;
  undefined4 local_b6;
  undefined4 local_b2;
  undefined2 local_ae;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [6];
  undefined4 local_8a;
  char local_86 [4];
  char local_82 [4];
  char local_7e;
  undefined4 local_7d;
  undefined4 local_79;
  undefined4 local_75;
  undefined4 local_71;
  undefined4 local_6d;
  undefined1 local_69;
  undefined4 local_68;
  char local_64 [4];
  char local_60 [4];
  char local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_46;
  char local_42 [4];
  char local_3e [4];
  char local_3a;
  undefined4 local_39;
  undefined4 local_35;
  undefined4 local_31;
  undefined4 local_2d;
  undefined4 local_29;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_1b [6];
  
  local_1b4 = DAT_004b2494;
  local_1a8 = 0;
  local_1a4 = 0;
  local_1b8 = DAT_004b2490;
  local_1a0 = 0;
  local_19c = 0;
  local_18e = (char  [4])s_BOTHSRCALPHA_004b24a0._8_4_;
  local_1b0 = DAT_004b2498;
  local_174 = (char  [4])s_DESTALPHA_004b24b0._0_4_;
  local_1ac = PTR_LAB_0041484f_1_004b249c;
  local_196 = (char  [4])s_BOTHSRCALPHA_004b24a0._0_4_;
  local_16a = 0;
  local_192 = (char  [4])s_BOTHSRCALPHA_004b24a0._4_4_;
  local_18a = s_BOTHSRCALPHA_004b24a0[0xc];
  local_166 = 0;
  local_189 = 0;
  local_162 = 0;
  local_170 = (char  [4])s_DESTALPHA_004b24b0._4_4_;
  local_185 = 0;
  local_15e = 0;
  local_181 = 0;
  local_15a = 0;
  local_152 = (char  [4])s_DESTCOLOR_004b24bc._0_4_;
  local_17d = 0;
  local_14a = (char  [2])s_DESTCOLOR_004b24bc._8_2_;
  local_148 = 0;
  local_179 = 0;
  local_144 = 0;
  local_12c = (char  [4])s_INVDESTALPHA_004b24c8._4_4_;
  local_16c = (char  [2])s_DESTALPHA_004b24b0._8_2_;
  local_140 = 0;
  local_13c = 0;
  local_123 = 0;
  local_14e = (char  [4])s_DESTCOLOR_004b24bc._4_4_;
  local_138 = 0;
  local_11f = 0;
  local_130 = (char  [4])s_INVDESTALPHA_004b24c8._0_4_;
  local_11b = 0;
  local_128 = (char  [4])s_INVDESTALPHA_004b24c8._8_4_;
  local_117 = 0;
  local_124 = s_INVDESTALPHA_004b24c8[0xc];
  local_113 = 0;
  local_10e = (char  [4])s_INVDESTCOLOR_004b24d8._0_4_;
  local_10a = (char  [4])s_INVDESTCOLOR_004b24d8._4_4_;
  local_19a = 0x800;
  local_178 = 0x40;
  local_156 = 0x100;
  local_134 = 0x80;
  local_112 = 0x200;
  local_106 = (char  [4])s_INVDESTCOLOR_004b24d8._8_4_;
  local_102 = s_INVDESTCOLOR_004b24d8[0xc];
  local_101 = 0;
  local_ec = DAT_004b24e8;
  local_fd = 0;
  local_f9 = 0;
  local_e8 = DAT_004b24ec;
  local_f5 = 0;
  local_e0 = 0;
  local_f1 = 0;
  local_dc = 0;
  local_ca = DAT_004b24f4;
  local_d8 = 0;
  local_e4 = PTR_LAB_0041484f_1_004b24f0;
  local_be = 0;
  local_d4 = 0;
  local_ba = 0;
  local_d0 = 0;
  local_c6 = DAT_004b24f8;
  local_b6 = 0;
  local_c2 = PTR_DAT_004b24fc;
  local_b2 = 0;
  local_a8 = DAT_004b2500;
  local_f0 = 0x20;
  local_ce = 8;
  local_ae = 0;
  local_ac = 2;
  puVar2 = local_a4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  local_86 = (char  [4])s_SRCALPHA_004b2504._0_4_;
  local_7e = s_SRCALPHA_004b2504[8];
  local_82 = (char  [4])s_SRCALPHA_004b2504._4_4_;
  local_7d = 0;
  local_60 = (char  [4])s_SRCALPHASAT_004b2510._4_4_;
  local_79 = 0;
  local_64 = (char  [4])s_SRCALPHASAT_004b2510._0_4_;
  local_42 = (char  [4])s_SRCCOLOR_004b251c._0_4_;
  local_75 = 0;
  local_58 = 0;
  local_71 = 0;
  local_39 = 0;
  local_54 = 0;
  local_6d = 0;
  local_35 = 0;
  local_50 = 0;
  local_69 = 0;
  local_31 = 0;
  local_4c = 0;
  local_2d = 0;
  local_5c = (char  [4])s_SRCALPHASAT_004b2510._8_4_;
  local_48 = 0;
  local_29 = 0;
  local_8a = 0x10;
  local_68 = 0x400;
  local_46 = 4;
  local_3e = (char  [4])s_SRCCOLOR_004b251c._4_4_;
  local_3a = s_SRCCOLOR_004b251c[8];
  local_25 = 0;
  local_24 = 1;
  local_20 = DAT_004b2528;
  local_1c = DAT_004b252c;
  puVar2 = local_1b;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  iVar1 = FUN_00427130();
  if (iVar1 != 0) {
    puVar2 = &local_1b8;
    iVar1 = 0xd;
    do {
      if ((puVar2[-1] & DAT_0050021e) == 0) {
        pcVar3 = s__s_source_blend_mode_not_support_004b2554;
      }
      else {
        pcVar3 = s__s_source_blend_mode_supported__004b2530;
      }
      FUN_00483530((byte *)pcVar3);
      if ((puVar2[-1] & DAT_00500222) == 0) {
        pcVar3 = s__s_destination_blend_mode_not_su_004b25a4;
      }
      else {
        pcVar3 = s__s_destination_blend_mode_suppor_004b257c;
      }
      FUN_00483530((byte *)pcVar3);
      puVar2 = (undefined4 *)((int)puVar2 + 0x22);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


