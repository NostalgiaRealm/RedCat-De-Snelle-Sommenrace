
/* ==== FUN_00444e00 @ 00444e00 ==== 
 * signature: undefined __fastcall FUN_00444e00(int param_1)
 * body: 00444e00-00444f8f
 */

void __fastcall FUN_00444e00(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  
  FUN_00447390(param_1);
  if (*(int *)(param_1 + 0x60) == 0) {
    FUN_00483530((byte *)s_no_mesh_change_____004b8bd0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar3 = FUN_004478d0(param_1);
    FUN_00446c40(iVar3 * 0x60 + iVar2);
    FUN_004478d0(param_1);
    FUN_00483530((byte *)s_object__d__current_anim__d__curr_004b8b5c);
    iVar2 = *(int *)(param_1 + 0x28);
    iVar3 = FUN_004478d0(param_1);
    iVar4 = DAT_005304e8 + *(int *)(param_1 + 0x68) * 0xa9;
    iVar5 = FUN_004478d0(param_1);
    iVar5 = FUN_00446c40(iVar5 * 0x60 + iVar2);
    uVar6 = FUN_00446e80((void *)(iVar3 * 0x60 + iVar2),iVar5);
    *(undefined4 *)(iVar4 + 0x99) = uVar6;
    uVar7 = 0xffffffff;
    pcVar8 = s_char_rc_004b8b8c;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar7 = FUN_004451c0((void *)(param_1 + 0x14),0,*(uint *)(param_1 + 0x1c),
                         (byte *)s_char_rc_004b8b8c,~uVar7 - 1);
    if (uVar7 == 0) {
      if (*(int *)(*(int *)(DAT_005304e8 + *(int *)(param_1 + 0x68) * 0xa9 + 0x95) * 0x48 + 0x18 +
                  DAT_00530730) == 0) {
        FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
      }
      FUN_00483530((byte *)s______s_has_texture__d___s______f_004b8b94);
      return;
    }
  }
  return;
}


