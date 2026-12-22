
/* ==== FUN_0044f5a0 @ 0044f5a0 ==== 
 * signature: undefined __thiscall FUN_0044f5a0(void * this, int * param_1)
 * body: 0044f5a0-0044f68b
 */

void __thiscall FUN_0044f5a0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined2 local_4 [2];
  
  piVar1 = param_1;
  pcVar4 = (char *)((int)this + 8);
  iVar3 = 4;
  do {
    FUN_00472740(pcVar4 + -8,4,1,piVar1);
    FUN_00472740(pcVar4 + -4,4,1,piVar1);
    FUN_00472740(pcVar4,4,1,piVar1);
    FUN_00472740(pcVar4 + 0x10,4,1,piVar1);
    FUN_00472740(pcVar4 + 0x14,4,1,piVar1);
    if (DAT_004e7dc4 == -1) {
      FUN_00472740((char *)&param_1,4,1,piVar1);
      *(uint *)(pcVar4 + 8) =
           (uint)CONCAT11((char)param_1,(char)((uint)param_1 >> 8)) << 8 |
           (uint)param_1 >> 0x10 & 0xff;
    }
    pcVar4 = pcVar4 + 0x20;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 2;
  puVar5 = (undefined2 *)((int)this + 0x80);
  do {
    iVar2 = 3;
    do {
      FUN_00472740((char *)local_4,4,1,piVar1);
      *puVar5 = local_4[0];
      puVar5 = puVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


