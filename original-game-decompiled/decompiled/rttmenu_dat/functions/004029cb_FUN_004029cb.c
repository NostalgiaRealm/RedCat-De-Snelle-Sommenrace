
/* ==== FUN_004029cb @ 004029cb ==== 
 * signature: undefined __stdcall FUN_004029cb(void)
 * body: 004029cb-00402fc5
 */

void FUN_004029cb(void)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined *this;
  undefined4 uVar5;
  undefined *local_10c;
  char local_104 [4];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  char *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  char *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  char *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  char *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = s_HLP020_WAV_00453c70;
  local_ec = 0;
  local_e8 = 0x78;
  local_e4 = 0x10;
  local_e0 = 0x172;
  local_dc = 0x25;
  local_d8 = s_HLP021_WAV_00453c7c;
  local_d4 = 0;
  local_d0 = 0x7a;
  local_cc = 0x38;
  local_c8 = 0x170;
  local_c4 = 0x14;
  local_c0 = s_HLP022_WAV_00453c88;
  local_bc = 0;
  local_b8 = 0x89;
  local_b4 = 0x5a;
  local_b0 = 0x13a;
  local_ac = 0x4f;
  local_a8 = s_HLP023_WAV_00453c94;
  local_a4 = 0;
  local_a0 = 0x74;
  local_9c = 0x1a5;
  local_98 = 500;
  local_94 = 0x2d;
  local_90 = s_HLP024_WAV_00453ca0;
  local_8c = 0;
  local_88 = 1;
  local_84 = 0x188;
  local_80 = 0x65;
  local_7c = 0x57;
  local_78 = s_HLP017_WAV_00453cac;
  local_74 = 0;
  local_70 = 0xffffffff;
  local_6c = 0xffffffff;
  local_68 = 0xffffffff;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_5c = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = s_HLP019_WAV_00453cb8;
  local_38 = 0;
  local_34 = 1;
  local_30 = 0x188;
  local_2c = 0x65;
  local_28 = 0x57;
  local_24 = s_HLP017_WAV_00453cc4;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0;
  local_8 = 0;
  local_58 = 0;
  local_54 = 0;
  FUN_004012d2(&DAT_0046c310,0x453b00,'\0');
  FUN_0040132a(0x46c310);
  FUN_00409473(16000,4000);
  FUN_00403f9f('\x01','\0');
  if (DAT_0046c320 == 0) {
    FUN_00423b10((byte *)s__s__d____Opening_zoekboek_00453d00);
    FUN_004031a6();
    FUN_00423b10((byte *)s__s__d____Zoekboek_opened_00453d4c);
  }
  else {
    FUN_004043a0();
  }
  local_104[0] = '\x01';
  FUN_0040132a(0x46c310);
LAB_00402c60:
  do {
    while( true ) {
      if (local_58 != 0) {
        if (DAT_0046c320 == 0) {
          FUN_00403653();
        }
        else {
          FUN_004044fd();
        }
        FUN_0040132a(0x46c310);
        return;
      }
      FUN_00412b80();
      bVar1 = FUN_00401870(0x46c310);
      if (bVar1) {
        bVar1 = FUN_00409527();
        if (bVar1) {
          FUN_0040132a(0x46c310);
          FUN_004014ee(&DAT_0046c310,2,'\x01');
          FUN_00409473(16000,4000);
          FUN_0040133d(0,0);
        }
        else {
          FUN_00401452((int *)&DAT_0046c310);
        }
      }
      else {
        bVar1 = FUN_00409527();
        if (bVar1) {
          FUN_00409473(2000,1000);
          FUN_004012d2(&DAT_0046c310,0x453b00,'\0');
          FUN_004014ee(&DAT_0046c310,3,'\x01');
          FUN_00401452((int *)&DAT_0046c310);
        }
      }
      if (((DAT_0046c320 == 1) && (DAT_0046c30c != 0)) && (iVar2 = FUN_0042bd00(8), iVar2 != 0)) {
        FUN_00403af1();
      }
      if (DAT_0046c320 == 0) {
        FUN_00415a92((int *)&DAT_0046c2b0);
      }
      if (DAT_0046c320 == 0) {
        local_10c = &DAT_00453880;
      }
      else {
        local_10c = &DAT_00453aa8;
      }
      local_50 = local_10c;
      FUN_00403b9a(&local_54,local_10c,local_104);
      FUN_0040476e();
      pvVar3 = (void *)FUN_004127ea();
      if ((int)pvVar3 < 4) break;
      if (pvVar3 == (void *)0x4) {
        FUN_00402fc6((void *)0x4,(int)local_50);
        FUN_0041619a(s_SRC005_wav_00453d68,'\0');
        FUN_0040132a(0x46c310);
        FUN_004012d2(&DAT_0046c310,0x453b00,'\0');
        FUN_004014ee(&DAT_0046c310,2,'\x01');
        if (DAT_0046c320 == 0) {
          FUN_0040911f((int)&local_100,(int *)&DAT_0046c310);
        }
        else {
          FUN_0040911f((int)&local_4c,(int *)&DAT_0046c310);
        }
        FUN_00409473(2000,1000);
        FUN_004012d2(&DAT_0046c310,0x453b00,'\0');
        FUN_004014ee(&DAT_0046c310,2,'\x01');
        FUN_0040133d(0,0);
        FUN_0040132a(0x46c310);
        FUN_00403084();
      }
      else {
        if (pvVar3 != (void *)0x2710) goto LAB_00402f55;
LAB_00402f30:
        FUN_00402fc6((void *)0x1,(int)local_50);
        local_58 = 1;
        uVar5 = 0;
        this = FUN_00412917();
        FUN_0041295a(this,uVar5);
      }
    }
    if (pvVar3 != (void *)0x3) {
      if (-1 < (int)pvVar3) {
        if ((int)pvVar3 < 2) goto LAB_00402f30;
        if (pvVar3 == (void *)0x2) {
          FUN_00402fc6((void *)0x2,(int)local_50);
          FUN_00403667();
          puVar4 = (undefined4 *)FUN_00412917();
          iVar2 = FUN_0041296f(puVar4);
          if (iVar2 == 2) {
            local_58 = 1;
          }
          goto LAB_00402c60;
        }
      }
LAB_00402f55:
      if (DAT_0046c320 == 0) {
        if (pvVar3 == (void *)0x8) {
          local_54 = 0;
        }
        FUN_004038ee((int)pvVar3);
      }
      else {
        if (pvVar3 == (void *)0x6) {
          local_54 = 0;
        }
        FUN_00404507(pvVar3);
      }
      goto LAB_00402c60;
    }
    FUN_00402fc6((void *)0x3,(int)local_50);
    FUN_004037cd();
    puVar4 = (undefined4 *)FUN_00412917();
    iVar2 = FUN_0041296f(puVar4);
    if (iVar2 == 2) {
      local_58 = 1;
    }
  } while( true );
}


