
/* ==== FUN_0043186a @ 0043186a ==== 
 * signature: uint __cdecl FUN_0043186a(uint * param_1, uint param_2)
 * body: 0043186a-00431a55
 */

uint __cdecl FUN_0043186a(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_8;
  
  if (DAT_0047c9c8 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0042fe4b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_8 = FUN_0042ff28(0);
      if (local_8 == 0xffffffff) {
        local_8 = FUN_0042ff9f(0xffffffff);
      }
      FUN_004262e6((byte *)s_new_buffer_used__d_0046e1c4);
      iVar3 = FUN_004310c5((LPCSTR)param_1,local_8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) = 1;
      FUN_0044efc0((uint *)(DAT_0047c9ac + local_8 * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_0042f767(uVar2);
      local_8 = uVar2;
      if ((iVar3 != 0) &&
         (local_8 = FUN_0042fe4b((char *)param_1,0,uVar2 + 1,1), local_8 == 0xffffffff)) {
        local_8 = FUN_0042ff28(0);
        if (local_8 == 0xffffffff) {
          local_8 = FUN_0042ff9f(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_8 == uVar2) {
          FUN_004265ba((byte *)s__s__d____duplicate_buffers_0046e1e4);
        }
        FUN_004262e6((byte *)s_duplicate_used__d_0046e204);
        *(undefined4 *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) = 1;
        FUN_0044efc0((uint *)(DAT_0047c9ac + local_8 * 0x44),param_1);
        uVar4 = FUN_0042f713(*(undefined4 *)(DAT_0047c9ac + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0047c9ac + 0x28 + local_8 * 0x44) = uVar4;
      }
    }
    if ((param_2 & 4) == 0) {
      *(undefined4 *)(DAT_0047c9ac + 0x38 + local_8 * 0x44) = DAT_0047c9a0;
    }
    else {
      *(undefined4 *)(DAT_0047c9ac + 0x38 + local_8 * 0x44) = 1000000;
    }
  }
  return local_8;
}


