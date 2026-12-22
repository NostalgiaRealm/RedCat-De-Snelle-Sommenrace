
/* ==== FUN_00459184 @ 00459184 ==== 
 * signature: int __thiscall FUN_00459184(void * this, uint * param_1)
 * body: 00459184-004592b7
 */

int __thiscall FUN_00459184(void *this,uint *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  char *_Str2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int local_c;
  
  FUN_004659d0(s_get_texture_index___s_0049e644);
  iVar2 = FUN_00459360((int)this + 0x5a);
  local_c = 0;
  do {
    if (iVar2 <= local_c) {
      iVar2 = FUN_00459ae0((int)this + 0x5a);
      FUN_004659d0(s___not_yet_used__adding_to_list___0049e678);
      puVar4 = (uint *)FUN_004810b0((char *)param_1);
      puVar5 = (uint *)FUN_004597f0((void *)((int)this + 0x5a),iVar2);
      FUN_00473ce0(puVar5,puVar4);
      iVar3 = FUN_0045721a(param_1);
      iVar6 = FUN_004597f0((void *)((int)this + 0x5a),iVar2);
      *(int *)(iVar6 + 0xd) = iVar3;
      iVar3 = FUN_004597f0((void *)((int)this + 0x5a),iVar2);
      *(undefined4 *)(iVar3 + 0x11) = 1;
      return iVar2;
    }
    uVar1 = FUN_00465580((void *)((int)this + 0x5a),local_c);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_004597f0((void *)((int)this + 0x5a),local_c);
      iVar3 = __strcmpi((char *)param_1,_Str2);
      if (iVar3 == 0) {
        FUN_004659d0(s___already_used__index__d_0049e65c);
        iVar2 = FUN_004597f0((void *)((int)this + 0x5a),local_c);
        *(int *)(iVar2 + 0x11) = *(int *)(iVar2 + 0x11) + 1;
        return local_c;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


