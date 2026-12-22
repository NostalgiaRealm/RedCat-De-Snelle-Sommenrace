
/* ==== FUN_004080f4 @ 004080f4 ==== 
 * signature: uint __cdecl FUN_004080f4(uint * param_1, int param_2, uint param_3)
 * body: 004080f4-00408379
 */

uint __cdecl FUN_004080f4(uint *param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  uint local_c;
  
  if (DAT_0043d404 == 0) {
    local_c = 0xffffffff;
  }
  else {
    uVar2 = FUN_0040695b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_c = FUN_00406a38(0);
      if (local_c == 0xffffffff) {
        local_c = FUN_00406aaf(0xffffffff);
      }
      FUN_004014f6((byte *)s_new_buffer_used__d_0043033c);
      iVar3 = FUN_00407bd5((LPCSTR)param_1,local_c);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 1;
      FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_c * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_00406277(uVar2);
      local_c = uVar2;
      if ((iVar3 != 0) &&
         (local_c = FUN_0040695b((char *)param_1,0,uVar2 + 1,1), local_c == 0xffffffff)) {
        local_c = FUN_00406a38(0);
        if (local_c == 0xffffffff) {
          local_c = FUN_00406aaf(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_c == uVar2) {
          FUN_004017ca((byte *)s__s__d____duplicate_buffers_0043035c);
        }
        FUN_004014f6((byte *)s_duplicate_used__d_0043037c);
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_c * 0x44),param_1);
        uVar4 = FUN_00406223(*(undefined4 *)(DAT_0043d3e8 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44) = uVar4;
      }
    }
    if ((param_3 & 4) == 0) {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = DAT_0043d3dc;
    }
    else {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = 1000000;
      param_3 = param_3 - 4;
    }
    iVar3 = FUN_00406277(local_c);
    if (iVar3 == 0) {
      FUN_004076dd(this,local_c,param_2);
      iVar3 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 0x30))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44),0,0,param_3);
      if (iVar3 != 0) {
        FUN_00405a40(iVar3);
        FUN_004017ca((byte *)s__s__d____error_playing_sound__d___0043039c);
      }
    }
    FUN_004014f6((byte *)s_playing__s_buffer__d_004303c4);
  }
  return local_c;
}


