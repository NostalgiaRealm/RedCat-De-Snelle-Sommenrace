
/* ==== FUN_0041a97c @ 0041a97c ==== 
 * signature: undefined4 __thiscall FUN_0041a97c(void * this, undefined4 param_1)
 * body: 0041a97c-0041abcf
 */

uint __thiscall FUN_0041a97c(void *this,undefined4 param_1)

{
  void *pvVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  uint local_118;
  undefined4 local_114;
  undefined1 local_110 [256];
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449d1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)((int)this + 0x512) = param_1;
  FUN_0041b3e0((int)this + 0x51a);
  puVar7 = &local_114;
  pvVar1 = FUN_0041abd0(local_128);
  local_8 = 0;
  pcVar2 = (char *)FUN_004084d0((int)pvVar1);
  uVar3 = FUN_0043e350(pcVar2,puVar7);
  local_118 = CONCAT31(local_118._1_3_,'\x01' - ((uVar3 & 0xff) != 0));
  local_8 = 0xffffffff;
  FUN_00408490(local_128);
  if ((local_118 & 0xff) == 0) {
    *(undefined1 *)((int)this + 8) = 0;
    *(code **)(*(int *)((int)this + 4) + 0x4d) = FUN_00419b90;
    pvVar1 = FUN_0041abd0(local_148);
    local_8 = 2;
    FUN_004084d0((int)pvVar1);
    FUN_0043fed5(local_110,0x100,(byte *)s__s____s__s_0045fe80);
    local_8 = 0xffffffff;
    FUN_00408490(local_148);
    (**(code **)(**(int **)((int)this + 4) + 0x14))(local_110);
    FUN_00423b10((byte *)s_Waiting_for_completion_of_hidden_0045fe8c);
    while (*(char *)((int)this + 8) == '\0') {
      FUN_004280c0();
    }
    *(undefined1 *)((int)this + 8) = 0;
    FUN_00423b10((byte *)s__s__d____Getting_paragraphs_0045fee4);
    puVar6 = &DAT_0045ff04;
    iVar4 = FUN_0041aee0((void *)(*(int *)((int)this + 4) + 0x5a),0);
    uVar5 = FUN_0041b360((void *)((int)this + 0x51a),iVar4,(int)puVar6);
    uVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  else {
    pvVar1 = FUN_0041abd0(local_138);
    local_8 = 1;
    FUN_004084d0((int)pvVar1);
    FUN_00423d00((byte *)s__s__d______s__does_not_exist_in_d_0045fe54);
    local_8 = 0xffffffff;
    uVar3 = FUN_00408490(local_138);
    uVar3 = uVar3 & 0xffffff00;
  }
  ExceptionList = local_10;
  return uVar3;
}


