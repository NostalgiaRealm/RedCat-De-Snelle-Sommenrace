
/* ==== FUN_00481600 @ 00481600 ==== 
 * signature: undefined4 * __thiscall FUN_00481600(void * this, undefined4 * param_1)
 * body: 00481600-00481659
 */

undefined4 * __thiscall FUN_00481600(void *this,undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_0048470c;
  pcVar2 = (char *)*param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_004718b0(~uVar3);
  *(char **)((int)this + 4) = pcVar2;
  if (pcVar2 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = (char *)*param_1;
    do {
      pcVar6 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar6 + -uVar3;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar2 = pcVar2 + 1;
    }
  }
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}


