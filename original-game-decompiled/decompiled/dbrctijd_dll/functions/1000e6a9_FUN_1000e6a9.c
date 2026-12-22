
/* ==== FUN_1000e6a9 @ 1000e6a9 ==== 
 * signature: undefined __fastcall FUN_1000e6a9(undefined4 param_1, undefined4 param_2)
 * body: 1000e6a9-1000e6ab
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1000e6a9(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined8 *in_EAX;
  byte bVar5;
  int unaff_EBX;
  byte in_CF;
  bool bVar6;
  bool bVar7;
  undefined8 in_MM0;
  
  *in_EAX = in_MM0;
  bVar3 = (byte)((uint)in_EAX >> 8);
  bVar4 = (byte)((uint)unaff_EBX >> 8);
  bVar2 = bVar3 + bVar4;
  bVar6 = CARRY1(bVar3,bVar4) || CARRY1(bVar2,in_CF);
  uVar1 = SUB41(in_EAX,0);
  bVar2 = bVar2 + in_CF;
  out(0,uVar1);
  bVar4 = (byte)((uint)param_2 >> 8);
  bVar3 = bVar2 + bVar4;
  bVar7 = CARRY1(bVar2,bVar4) || CARRY1(bVar3,bVar6);
  bVar3 = bVar3 + bVar6;
  out(0,uVar1);
  bVar4 = (byte)((uint)param_1 >> 8);
  bVar2 = bVar3 + bVar4;
  bVar6 = CARRY1(bVar3,bVar4) || CARRY1(bVar2,bVar7);
  bVar2 = bVar2 + bVar7;
  out(0,uVar1);
  bVar7 = CARRY1(bVar2,bVar2) || CARRY1(bVar2 * '\x02',bVar6);
  bVar3 = bVar2 * '\x02' + bVar6;
  out(0,uVar1);
  bVar2 = bVar3 + (byte)unaff_EBX;
  bVar6 = CARRY1(bVar3,(byte)unaff_EBX) || CARRY1(bVar2,bVar7);
  bVar2 = bVar2 + bVar7;
  out(0,uVar1);
  bVar3 = bVar2 + (byte)param_2;
  bVar4 = bVar3 + bVar6;
  out(0,uVar1);
  bVar5 = (byte)param_1;
  out(0,uVar1);
  *(char *)(unaff_EBX + -0x761b71bc) =
       *(char *)(unaff_EBX + -0x761b71bc) + bVar5 +
       (CARRY1(bVar4,bVar5) ||
       CARRY1(bVar4 + bVar5,CARRY1(bVar2,(byte)param_2) || CARRY1(bVar3,bVar6)));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


