import json,sys
# usage: mk.py out.json "t:cmd" ...   cmd: text:abc | key:VK | alt:X | wait
ev=[]
def key(t,vk,ch=0,alt=False):
    if alt: ev.append({'t':t,'type':'keydown','vk':18,'scan':56})
    ev.append({'t':t+10,'type':'keydown','vk':vk,'ch':ch,'scan':0})
    ev.append({'t':t+40,'type':'keyup','vk':vk,'scan':0})
    if alt: ev.append({'t':t+50,'type':'keyup','vk':18,'scan':56})
for a in sys.argv[2:]:
    t,c=a.split(':',1); t=int(t)
    k,v=c.split('=',1)
    if k=='text':
        for i,ch in enumerate(v): key(t+i*100, ord(ch.upper()) if ch.isalnum() else 0x20, ord(ch))
    elif k=='vk': key(t,int(v),int(v) if int(v) in (13,27,8) else 0)
    elif k=='alt': key(t,ord(v.upper()),ord(v.lower()),True)
    elif k=='chr': key(t,ord(v.upper()),ord(v.lower()))
json.dump(sorted(ev,key=lambda e:e['t']),open(sys.argv[1],'w'))
