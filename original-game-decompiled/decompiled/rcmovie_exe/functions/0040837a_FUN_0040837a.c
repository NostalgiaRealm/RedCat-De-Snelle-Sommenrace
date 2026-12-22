
/* ==== FUN_0040837a @ 0040837a ==== 
 * signature: uint __cdecl FUN_0040837a(uint * param_1, uint param_2)
 * body: 0040837a-00408565
 */

uint __cdecl FUN_0040837a(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_8;
  
  if (DAT_0043d404 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0040695b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_8 = FUN_00406a38(0);
      if (local_8 == 0xffffffff) {
        local_8 = FUN_00406aaf(0xffffffff);
      }
      FUN_004014f6((byte *)s_new_buffer_used__d_004303dc);
      iVar3 = FUN_00407bd5((LPCSTR)param_1,local_8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) = 1;
      FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_8 * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_00406277(uVar2);
      local_8 = uVar2;
      if ((iVar3 != 0) &&
         (local_8 = FUN_0040695b((char *)param_1,0,uVar2 + 1,1), local_8 == 0xffffffff)) {
        local_8 = FUN_00406a38(0);
        if (local_8 == 0xffffffff) {
          local_8 = FUN_00406aaf(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_8 == uVar2) {
          FUN_004017ca((byte *)s__s__d____duplicate_buffers_004303fc);
        }
        FUN_004014f6((byte *)s_duplicate_used__d_0043041c);
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_8 * 0x44),param_1);
        uVar4 = FUN_00406223(*(undefined4 *)(DAT_0043d3e8 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x28 + local_8 * 0x44) = uVar4;
      }
    }
    if ((param_2 & 4) == 0) {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_8 * 0x44) = DAT_0043d3dc;
    }
    else {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_8 * 0x44) = 1000000;
    }
  }
  return local_8;
}


