#include<iostream>
using namespace std;
class Box
{
	private:
		int length,breadth,height;
		public:
			int get()
			{
				 length=10;
				 breadth=5;
				 height=2;
			}
			void volume()
			{
				cout<<"Volume of box is =";
				cout<<length*breadth*height;
			}
};
int main()
{
    Box b;
    b.get();
    b.volume();
    return 0;
}
