
/* ==== FUN_00405c33 @ 00405c33 ==== 
 * signature: undefined __cdecl FUN_00405c33(int param_1)
 * body: 00405c33-00405e2d
 */

void __cdecl FUN_00405c33(int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xc4;
  iVar3 = *(int *)(iVar4 + 0x10 + DAT_00509728);
  FUN_00483530((byte *)s_FRAME___06d__004a6448);
  FUN_00483530((byte *)s_Checking_collisions_for_object___004a6458);
  iVar3 = iVar3 * 0x6c;
  if (*(int *)(iVar3 + 0x2c + DAT_004caca0) == 1) {
    FUN_00483530((byte *)s_AI_Collision__object__d__is_true_004a647c);
    FUN_00483530((byte *)s_Ontrack____d__004a64a0);
    iVar1 = iVar3 + DAT_004caca0;
    if (*(int *)(iVar3 + 0x58 + DAT_004caca0) == -1) {
      fVar5 = FUN_00464af0(0x509578);
      *(float *)(iVar1 + 0x50) = (float)(fVar5 + (float10)*(float *)(iVar1 + 0x50));
      if (5.0 < *(float *)(iVar3 + 0x50 + DAT_004caca0)) {
        *(undefined4 *)(iVar3 + 0x58 + DAT_004caca0) = 0;
        FUN_00405bd0(param_1);
        return;
      }
    }
    else {
      if (*(int *)(iVar4 + 0x44 + DAT_00509728) == 0) {
        FUN_00483530((byte *)s_Object_collision_is_false__004a64b0);
        pfVar2 = (float *)(iVar3 + 0x30 + DAT_004caca0);
        fVar5 = FUN_00464af0(0x509578);
        *pfVar2 = (float)(fVar5 + (float10)*pfVar2);
        FUN_00483530((byte *)s_New_timer_value____f__004a64cc);
        FUN_00405ad0(param_1);
        if (0.5 < *(float *)(iVar3 + 0x30 + DAT_004caca0)) {
          *(undefined4 *)(iVar4 + 0x40 + DAT_00509728) = 1;
          *(undefined4 *)(iVar3 + 0x2c + DAT_004caca0) = 0;
          *(undefined4 *)(iVar3 + 0x30 + DAT_004caca0) = 0;
          FUN_00405bd0(param_1);
          *(undefined4 *)(iVar3 + 0x58 + DAT_004caca0) = 0;
          return;
        }
        *(undefined4 *)(iVar3 + 0x58 + DAT_004caca0) = 0;
        return;
      }
      FUN_00483530((byte *)s_Object__d_collision_is_true__Res_004a64e4);
      *(undefined4 *)(iVar3 + 0x30 + DAT_004caca0) = 0;
      *(int *)(iVar3 + 0x58 + DAT_004caca0) = *(int *)(iVar3 + 0x58 + DAT_004caca0) + 1;
      if (5 < *(int *)(iVar3 + 0x58 + DAT_004caca0)) {
        *(undefined4 *)(iVar4 + 0x40 + DAT_00509728) = 1;
        *(undefined4 *)(iVar4 + 0x98 + DAT_00509728) = 0xc0400000;
        *(undefined4 *)(iVar3 + 0x58 + DAT_004caca0) = 0xffffffff;
      }
    }
  }
  return;
}


