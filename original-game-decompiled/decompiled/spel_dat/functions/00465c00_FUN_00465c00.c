
/* ==== FUN_00465c00 @ 00465c00 ==== 
 * signature: undefined __thiscall FUN_00465c00(void * this, undefined4 param_1, int param_2)
 * body: 00465c00-004661c0
 */

void __thiscall FUN_00465c00(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  undefined4 unaff_retaddr;
  int iStack0000000c;
  void *pvStack_44;
  float afStack_3c [6];
  undefined4 uStack_24;
  undefined4 uStack_20;
  float afStack_1c [6];
  undefined4 uStack_4;
  
  if (param_2 != -1) {
    if ((*(int *)((int)this + 0xc0) != -1) && (*(int *)((int)this + 0xbc) != -1)) {
      FUN_00483530((byte *)s_Checking_object_type____004c0cf4);
      iVar1 = *(int *)(DAT_005304e8 + *(int *)((int)this + 0xc) * 0xa9);
      if (iVar1 == 1) {
        FUN_00483530((byte *)s_Standard__004c0ce0);
        iVar6 = *(int *)(DAT_005304e8 + *(int *)((int)this + 0xc) * 0xa9 + 0x99);
      }
      else {
        iVar6 = param_2;
        if (iVar1 == 2) {
          FUN_00483530((byte *)s_Anim__004c0cec);
          iVar1 = *(int *)((int)this + 0xc);
          iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_005304e8 + iVar1 + 4 + iVar1 * 0xa8) * 9 +
                                             4 + DAT_00530828) +
                                   *(int *)(DAT_005304e8 + iVar1 + iVar1 * 0xa8 + 8) * 4) * 0x10 +
                          DAT_005307e0);
        }
      }
      FUN_00483530((byte *)s_Hmmm_004c0cd8);
      if (*(int *)((int)this + 0xbc) != iVar6) {
        FUN_00483730((byte *)s__s__d___Mesh_used_by_object_has_c_004c0cac);
      }
      FUN_00483530((byte *)s_Hmmm_1_004c0ca4);
      iVar1 = *(int *)(DAT_0050b518 + *(int *)((int)this + 0xbc) * 4);
      if ((((param_2 < 0) || (*(int *)(iVar1 + 4) <= param_2)) || (param_2 < 0)) || (7 < param_2)) {
        FUN_00483730((byte *)s__s__d___Invalid_parameter__m_lev_004c0c3c);
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 8) + param_2 * 4) + param_2 * 0xc;
      FUN_00483530((byte *)s_Hmmm_2_004c0c34);
      FUN_00483530((byte *)s_Euh__hallo__004c0c24);
      FUN_00483530((byte *)s_l_changes_>get_change_count_______004c0bfc);
      iStack0000000c = 0;
      FUN_00483530((byte *)s_Euh__hallo__004c0c24);
      if (0 < *(int *)(iVar1 + 4)) {
        param_2 = 0;
        do {
          FUN_00483530((byte *)s_Hmmm__d_A_004c0bf0);
          piVar3 = (int *)(param_2 + *(int *)(iVar1 + 8));
          if (*(int *)(DAT_00530790 + 0x7c + *(int *)((int)this + 0xbc) * 0xbc) != 0) {
            FUN_00483530((byte *)s_Hmmm__d_B_004c0be4);
            iVar4 = *piVar3;
            iVar6 = DAT_00530790 + *(int *)((int)this + 0xbc) * 0xbc;
            if (*(int *)(DAT_00530790 + *(int *)((int)this + 0xbc) * 0xbc) != 1) {
              FUN_00483730((byte *)s__s__d____mesh_is_not_of_requeste_004c0b8c);
            }
            if (*(int *)(iVar6 + 4) != 1) {
              FUN_00483730((byte *)s__s__d____vertices_were_not__yet__004c0b5c);
            }
            if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
              FUN_00483730((byte *)s__s__d____index__d_is_out_of_VERT_004c0b28);
            }
            pfVar5 = (float *)(*(int *)(iVar6 + 0x78) + iVar4 * 0x20);
            pfVar7 = afStack_1c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar7 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar7 = pfVar7 + 1;
            }
            afStack_1c[0] = afStack_1c[0] + (float)piVar3[1];
            afStack_1c[1] = afStack_1c[1] + (float)piVar3[2];
            iVar4 = *piVar3;
            afStack_1c[2] = afStack_1c[2] + (float)piVar3[3];
            iVar6 = DAT_00530790 + *(int *)((int)pvStack_44 + 0xc0) * 0xbc;
            iVar2 = *(int *)(DAT_00530790 + *(int *)((int)pvStack_44 + 0xc0) * 0xbc);
            this = pvStack_44;
            if (iVar2 == 1) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
                FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
              }
              pfVar5 = afStack_1c;
              pfVar7 = (float *)(*(int *)(iVar6 + 0x78) + iVar4 * 0x20);
              for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                *pfVar7 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar7 = pfVar7 + 1;
              }
            }
            else if (iVar2 == 2) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
                FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
              }
              iVar4 = iVar4 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x80) + iVar4) = afStack_1c[0];
              *(float *)(*(int *)(iVar6 + 0x80) + 4 + iVar4) = afStack_1c[1];
              *(float *)(*(int *)(iVar6 + 0x80) + 8 + iVar4) = afStack_1c[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x18 + iVar4) = uStack_4;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x1c + iVar4) = unaff_retaddr;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x10 + iVar4) = 0xffffff;
              *(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x14 + iVar4) = 0;
            }
          }
          if (*(int *)(DAT_00530790 + 0x84 + *(int *)((int)this + 0xbc) * 0xbc) != 0) {
            FUN_00483530((byte *)s_Hmmm__d_C_004c0adc);
            iVar4 = *piVar3;
            iVar6 = DAT_00530790 + *(int *)((int)this + 0xbc) * 0xbc;
            if (*(int *)(DAT_00530790 + *(int *)((int)this + 0xbc) * 0xbc) != 2) {
              FUN_00483730((byte *)s__s__d____mesh_is_not_of_requeste_004c0aa8);
            }
            if (*(int *)(iVar6 + 4) != 2) {
              FUN_00483730((byte *)s__s__d____vertices_were_not__yet__004c0b5c);
            }
            if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
              FUN_00483730((byte *)s__s__d____index__d_is_out_of_LVER_004c0a70);
            }
            pfVar5 = (float *)(*(int *)(iVar6 + 0x80) + iVar4 * 0x20);
            pfVar7 = afStack_3c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *pfVar7 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              pfVar7 = pfVar7 + 1;
            }
            afStack_3c[0] = afStack_3c[0] + (float)piVar3[1];
            afStack_3c[1] = afStack_3c[1] + (float)piVar3[2];
            iVar4 = *piVar3;
            iVar2 = *(int *)(DAT_00530790 + *(int *)((int)this + 0xc0) * 0xbc);
            afStack_3c[2] = afStack_3c[2] + (float)piVar3[3];
            iVar6 = DAT_00530790 + *(int *)((int)this + 0xc0) * 0xbc;
            if (iVar2 == 1) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x7c) <= iVar4)) {
                FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
              }
              iVar4 = iVar4 * 0x20;
              *(float *)(*(int *)(iVar6 + 0x78) + iVar4) = afStack_3c[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 4 + iVar4) = afStack_3c[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 8 + iVar4) = afStack_3c[2];
              *(float *)(*(int *)(iVar6 + 0x78) + 0xc + iVar4) = afStack_3c[0];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x10 + iVar4) = afStack_3c[1];
              *(float *)(*(int *)(iVar6 + 0x78) + 0x14 + iVar4) = afStack_3c[2];
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x18 + iVar4) = uStack_24;
              *(undefined4 *)(*(int *)(iVar6 + 0x78) + 0x1c + iVar4) = uStack_20;
            }
            else if (iVar2 == 2) {
              if ((iVar4 < 0) || (*(int *)(iVar6 + 0x84) <= iVar4)) {
                FUN_00483730((byte *)s__s__d____error__d_out_of_mesh_LV_004c0ae8);
              }
              pfVar5 = afStack_3c;
              pfVar7 = (float *)(*(int *)(iVar6 + 0x80) + iVar4 * 0x20);
              for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
                *pfVar7 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar7 = pfVar7 + 1;
              }
            }
          }
          iVar6 = iStack0000000c + 1;
          param_2 = param_2 + 0x10;
          iStack0000000c = iVar6;
          FUN_00483530((byte *)s_Euh__hallo__004c0c24);
        } while (iVar6 < *(int *)(iVar1 + 4));
      }
      FUN_00483530((byte *)s_Hmmm__d_004c0a64);
      return;
    }
    FUN_00483530((byte *)s__s__d___Cannot_apply_damage_to_u_004c0a2c);
  }
  return;
}


