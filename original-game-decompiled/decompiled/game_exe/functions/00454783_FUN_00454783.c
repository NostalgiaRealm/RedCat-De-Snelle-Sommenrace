
/* ==== FUN_00454783 @ 00454783 ==== 
 * signature: int __thiscall FUN_00454783(void * this, uint * param_1)
 * body: 00454783-004548b6
 */

int __thiscall FUN_00454783(void *this,uint *param_1)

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
  
  FUN_00461040(s_get_texture_index___s_00496f8c);
  iVar2 = FUN_00453b50((int)this + 0x5a);
  local_c = 0;
  do {
    if (iVar2 <= local_c) {
      iVar2 = FUN_0045eb40((int)this + 0x5a);
      FUN_00461040(s___not_yet_used__adding_to_list___00496fc0);
      puVar4 = (uint *)FUN_0047be40((char *)param_1);
      puVar5 = (uint *)FUN_00454eb0((void *)((int)this + 0x5a),iVar2);
      FUN_0046efc0(puVar5,puVar4);
      iVar3 = FUN_00452969(param_1);
      iVar6 = FUN_00454eb0((void *)((int)this + 0x5a),iVar2);
      *(int *)(iVar6 + 0xd) = iVar3;
      iVar3 = FUN_00454eb0((void *)((int)this + 0x5a),iVar2);
      *(undefined4 *)(iVar3 + 0x11) = 1;
      return iVar2;
    }
    uVar1 = FUN_00458570((void *)((int)this + 0x5a),local_c);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      _Str2 = (char *)FUN_00454eb0((void *)((int)this + 0x5a),local_c);
      iVar3 = __strcmpi((char *)param_1,_Str2);
      if (iVar3 == 0) {
        FUN_00461040(s___already_used__index__d_00496fa4);
        iVar2 = FUN_00454eb0((void *)((int)this + 0x5a),local_c);
        *(int *)(iVar2 + 0x11) = *(int *)(iVar2 + 0x11) + 1;
        return local_c;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


