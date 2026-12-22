
/* ==== FUN_0041c5b0 @ 0041c5b0 ==== 
 * signature: undefined4 __stdcall FUN_0041c5b0(void)
 * body: 0041c5b0-0041c74a
 */

undefined4 FUN_0041c5b0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  if (((DAT_005009a8 != 0) &&
      (*(int *)(DAT_00509728 + DAT_005005b0 * 0xc4 + 0x20) <
       *(int *)(DAT_00509728 + 0x1c + DAT_005005b0 * 0xc4))) &&
     (DAT_005009b4 = DAT_005009b4 + 1, DAT_005009b4 == DAT_005009b0)) {
    DAT_005009b8 = DAT_005009b8 + 5;
    DAT_005009bc = DAT_005009bc + 2;
    DAT_005009c0 = DAT_005009c0 - 5;
    DAT_00530af0 = (DAT_005009b8 * 0x100 | DAT_005009bc) << 8 | DAT_005009c0;
    if (DAT_00530aec != 0) {
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x22,DAT_00530af0);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
      }
      uVar4 = DAT_00530af0 & 0xff;
      fVar5 = (float)((int)DAT_00530af0 >> 0x10) * 0.003921569;
      fVar1 = (float)((int)DAT_00530af0 >> 8 & 0xff) * 0.003921569;
      iVar3 = *(int *)(DAT_00530b40 + DAT_004c3e1c * 4);
      *(float *)(iVar3 + 0x14) = fVar5;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(float *)(iVar3 + 0x18) = fVar1;
      fVar2 = (float)uVar4 * 0.003921569;
      *(float *)(iVar3 + 0x1c) = fVar2;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
      *(float *)(iVar3 + 4) = fVar5;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(float *)(iVar3 + 8) = fVar1;
      *(float *)(iVar3 + 0xc) = fVar2;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        *(undefined4 *)(iVar3 + 0x58) = 0;
        (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
      }
    }
    DAT_005009b4 = 0;
  }
  return 0;
}


