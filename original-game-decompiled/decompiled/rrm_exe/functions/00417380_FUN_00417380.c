
/* ==== FUN_00417380 @ 00417380 ==== 
 * signature: undefined __thiscall FUN_00417380(void * this, int param_1)
 * body: 00417380-0041745e
 */

void __thiscall FUN_00417380(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 in_stack_ffffffd8;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  FUN_00417000(this);
  uVar2 = 0xffffffff;
  uVar6 = CONCAT31((int3)((uint)in_stack_ffffffd8 >> 8),(undefined1)param_1);
  puVar7 = (undefined4 *)0x0;
  uVar8 = 0;
  pcVar4 = "rrm.ini";
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  if (0xfffffffd < uVar2) {
    FUN_0044d5a1();
  }
  if (((puVar7 == (undefined4 *)0x0) || (cVar1 = *(char *)((int)puVar7 + -1), cVar1 == '\0')) ||
     (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&stack0xffffffd8,'\x01');
      goto LAB_00417441;
    }
    if ((0x1f < uVar8) || (uVar8 < uVar2)) {
      FUN_00401cf0(&stack0xffffffd8,'\x01');
      goto LAB_00417413;
    }
  }
  else {
    if (uVar2 == 0) {
      *(char *)((int)puVar7 + -1) = cVar1 + -1;
      FUN_00401cf0(&stack0xffffffd8,'\0');
      goto LAB_00417441;
    }
LAB_00417413:
    FUN_00401f00(uVar2);
  }
  puVar3 = &DAT_0045b8b8;
  puVar5 = puVar7;
  for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar8 = uVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *(undefined1 *)((int)puVar7 + uVar2) = 0;
LAB_00417441:
  FUN_00416390(this,param_1,uVar6,(int)puVar7);
  FUN_00417050(param_1);
  return;
}


