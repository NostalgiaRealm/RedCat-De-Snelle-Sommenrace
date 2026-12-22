
/* ==== FUN_0041e260 @ 0041e260 ==== 
 * signature: void * __thiscall FUN_0041e260(void * this, void * param_1, uint param_2, uint param_3)
 * body: 0041e260-0041e3b7
 */

void * __thiscall FUN_0041e260(void *this,void *param_1,uint param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint local_8;
  
  uVar2 = FUN_00419a50((int)param_1);
  if (uVar2 < param_2) {
    FUN_004485ec();
  }
  iVar3 = FUN_00419a50((int)param_1);
  local_8 = iVar3 - param_2;
  if (param_3 < local_8) {
    local_8 = param_3;
  }
  if (this == param_1) {
    FUN_0041e3c0(this,param_2 + local_8,0xffffffff);
    FUN_0041e3c0(this,0,param_2);
  }
  else {
    if ((local_8 != 0) && (uVar2 = FUN_00419a50((int)param_1), local_8 == uVar2)) {
      puVar4 = FUN_004084d0((int)param_1);
      pbVar5 = (byte *)FUN_00408820((int)puVar4);
      if ((*pbVar5 < 0xfe) && (cVar1 = FUN_0041e640(), cVar1 != '\0')) {
        FUN_00408560(this,'\x01');
        puVar4 = FUN_004084d0((int)param_1);
        *(undefined4 **)((int)this + 4) = puVar4;
        uVar6 = FUN_00419a50((int)param_1);
        *(undefined4 *)((int)this + 8) = uVar6;
        uVar6 = FUN_0041e470((int)param_1);
        *(undefined4 *)((int)this + 0xc) = uVar6;
        pcVar7 = (char *)FUN_00408820(*(int *)((int)this + 4));
        *pcVar7 = *pcVar7 + '\x01';
        return this;
      }
    }
    uVar2 = FUN_004086e0(this,local_8,'\x01');
    if ((uVar2 & 0xff) != 0) {
      uVar2 = local_8;
      puVar4 = FUN_004084d0((int)param_1);
      FUN_00408670(*(undefined4 **)((int)this + 4),(undefined4 *)((int)puVar4 + param_2),uVar2);
      FUN_00408690(this,local_8);
    }
  }
  return this;
}


