"""Fetch cited papers to the current directory and check their recorded hashes."""
import hashlib, urllib.request
papers = [
 ('wallis2017.pdf', 'https://combinatorialpress.com/article/jcmcc/Volume%20102/vol-102-paper%2014.pdf', '80d87a7406eb3c4abe7ebcee589f4ea383f34d1e3982f1451a77bcdf8ec75628'),
 ('khodkar2016.pdf', 'https://webhome.auburn.edu/~zww0009/UBPCG.v4.pdf', '34122c6fd7ba126e6f6de839cb7a935f0f672fab5c0bd6cfb5a9d0538e9340d9'),
]
for name,url,expected in papers:
 data=urllib.request.urlopen(url, timeout=60).read()
 actual=hashlib.sha256(data).hexdigest()
 if actual != expected: raise ValueError((name,actual,expected))
 open(name,'wb').write(data)
 print(name, actual)
