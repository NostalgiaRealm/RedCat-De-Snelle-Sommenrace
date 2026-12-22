
/* ==== FUN_004315e4 @ 004315e4 ==== 
 * signature: uint __cdecl FUN_004315e4(uint * param_1, int param_2, uint param_3)
 * body: 004315e4-00431869
 */

uint __cdecl FUN_004315e4(uint *param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  uint local_c;
  
  if (DAT_0047c9c8 == 0) {
    local_c = 0xffffffff;
  }
  else {
    uVar2 = FUN_0042fe4b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_c = FUN_0042ff28(0);
      if (local_c == 0xffffffff) {
        local_c = FUN_0042ff9f(0xffffffff);
      }
      FUN_004262e6((byte *)s_new_buffer_used__d_0046e124);
      iVar3 = FUN_004310c5((LPCSTR)param_1,local_c);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0047c9ac + 0x30 + local_c * 0x44) = 1;
      FUN_0044efc0((uint *)(DAT_0047c9ac + local_c * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_0042f767(uVar2);
      local_c = uVar2;
      if ((iVar3 != 0) &&
         (local_c = FUN_0042fe4b((char *)param_1,0,uVar2 + 1,1), local_c == 0xffffffff)) {
        local_c = FUN_0042ff28(0);
        if (local_c == 0xffffffff) {
          local_c = FUN_0042ff9f(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_c == uVar2) {
          FUN_004265ba((byte *)s__s__d____duplicate_buffers_0046e144);
        }
        FUN_004262e6((byte *)s_duplicate_used__d_0046e164);
        *(undefined4 *)(DAT_0047c9ac + 0x30 + local_c * 0x44) = 1;
        FUN_0044efc0((uint *)(DAT_0047c9ac + local_c * 0x44),param_1);
        uVar4 = FUN_0042f713(*(undefined4 *)(DAT_0047c9ac + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0047c9ac + 0x28 + local_c * 0x44) = uVar4;
      }
    }
    if ((param_3 & 4) == 0) {
      *(undefined4 *)(DAT_0047c9ac + 0x38 + local_c * 0x44) = DAT_0047c9a0;
    }
    else {
      *(undefined4 *)(DAT_0047c9ac + 0x38 + local_c * 0x44) = 1000000;
      param_3 = param_3 - 4;
    }
    iVar3 = FUN_0042f767(local_c);
    if (iVar3 == 0) {
      FUN_00430bcd(this,local_c,param_2);
      iVar3 = (**(code **)(**(int **)(DAT_0047c9ac + 0x28 + local_c * 0x44) + 0x30))
                        (*(undefined4 *)(DAT_0047c9ac + 0x28 + local_c * 0x44),0,0,param_3);
      if (iVar3 != 0) {
        FUN_0042ef30(iVar3);
        FUN_004265ba((byte *)s__s__d____error_playing_sound__d___0046e184);
      }
    }
    FUN_004262e6((byte *)s_playing__s_buffer__d_0046e1ac);
  }
  return local_c;
}


