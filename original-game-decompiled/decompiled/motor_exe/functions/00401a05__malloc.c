
/* ==== _malloc @ 00401a05 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00401a05-00401a16
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00407ed4);
  return pvVar1;
}


