//#include<iostream.h>
#include<conio.h>


class User{
    private:
    String name;
    int age;


    public:

    void set_user()
    {
        cout<<"enter user name :";
        getline(cin,name);
        cout<<"enter user age:";
        cin>>age;

    }

    void friend show_user(User);

    };

void show_user(User userObj)
{
    cout<<"user info :"<<endl;
    cout<<"user Nane :"<<userObj.name<<endl;
    cout<<"user age :"<<userObj.age;

}

int main()
{

User user;
user.set_user();

show_user(user);

return 0;

}



}
