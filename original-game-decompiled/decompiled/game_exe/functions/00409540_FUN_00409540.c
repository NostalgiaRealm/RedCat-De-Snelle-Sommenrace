
/* ==== FUN_00409540 @ 00409540 ==== 
 * signature: undefined __cdecl FUN_00409540(int param_1)
 * body: 00409540-0040972f
 */

void __cdecl FUN_00409540(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = param_1 * 0xb0;
  iVar3 = *(int *)(DAT_004de6c8 + 0xc + iVar2);
  FUN_00461040(s_FRAME___06d__004828e4);
  FUN_00461040(s_Checking_collisions_for_object___004828f4);
  iVar3 = iVar3 * 0x6c;
  if (*(int *)(DAT_004a1080 + 0x2c + iVar3) == 1) {
    FUN_00461040(s_AI_Collision__object__d__is_true_00482918);
    FUN_00461040(s_Ontrack____d__0048293c);
    if (*(int *)(DAT_004a1080 + 0x58 + iVar3) == -1) {
      pfVar1 = (float *)(DAT_004a1080 + 0x50 + iVar3);
      fVar4 = FUN_00442180(0x4de758);
      *pfVar1 = (float)(fVar4 + (float10)*pfVar1);
      if (5.0 < *(float *)(DAT_004a1080 + 0x50 + iVar3)) {
        *(undefined4 *)(DAT_004a1080 + 0x58 + iVar3) = 0;
        FUN_004094a0(param_1);
        return;
      }
    }
    else {
      if (*(int *)(DAT_004de6c8 + 0x3c + iVar2) == 0) {
        FUN_00461040(s_Object_collision_is_false__0048294c);
        pfVar1 = (float *)(DAT_004a1080 + 0x30 + iVar3);
        fVar4 = FUN_00442180(0x4de758);
        *pfVar1 = (float)(fVar4 + (float10)*pfVar1);
        FUN_00461040(s_New_timer_value____f__00482968);
        FUN_004093b0(param_1);
        if (0.5 < *(float *)(DAT_004a1080 + 0x30 + iVar3)) {
          *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar2) = 1;
          *(undefined4 *)(DAT_004a1080 + 0x2c + iVar3) = 0;
          *(undefined4 *)(DAT_004a1080 + 0x30 + iVar3) = 0;
          FUN_004094a0(param_1);
          *(undefined4 *)(DAT_004a1080 + 0x58 + iVar3) = 0;
          return;
        }
        *(undefined4 *)(DAT_004a1080 + 0x58 + iVar3) = 0;
        return;
      }
      FUN_00461040(s_Object__d_collision_is_true__Res_00482980);
      *(undefined4 *)(DAT_004a1080 + 0x30 + iVar3) = 0;
      *(int *)(DAT_004a1080 + 0x58 + iVar3) = *(int *)(DAT_004a1080 + 0x58 + iVar3) + 1;
      if (5 < *(int *)(DAT_004a1080 + 0x58 + iVar3)) {
        *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar2) = 1;
        *(undefined4 *)(DAT_004de6c8 + 0x84 + iVar2) = 0xc0400000;
        *(undefined4 *)(DAT_004a1080 + 0x58 + iVar3) = 0xffffffff;
      }
    }
  }
  return;
}


