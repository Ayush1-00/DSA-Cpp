import time
import pyautogui

def auto_type(message, delay=0):
    # Give some time to switch to the target window
    time.sleep(5)

    # Type the message
    pyautogui.write(message, interval=delay)

if __name__ == "__main__":
    message_to_type = '''

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Library {
protected:
class Book {
private:
string title;
string author;
public:
Book(string t, string a) : title(t), author(a) {}

void display() {
cout << "Book issued:\n";
cout << "Title:-" << title << ", Author:-" << author << endl;
}
};

public:
friend class Member; // Allows Member class to access Book
};

class Member : public Library {
private:
vector<Book> issuedBooks;

public:
void issueBook(const string& title, const string& author) {
Book b(title, author);
issuedBooks.push_back(b);
}

void displayIssuedBooks() {
for (auto& book : issuedBooks) {
book.display();
}
}
};

int main() {
int n;
cout << "Enter number of books: ";
cin >> n;

Member member;
cin.ignore(); // clear input buffer

for (int i = 0; i < n; i++) {
string title, author;

cout << "Book-" << i + 1 << "-title: ";
getline(cin, title);

cout << "Book-" << i + 1 << "-author: ";
getline(cin, author);

member.issueBook(title, author);
}

member.displayIssuedBooks();

return 0;
}






'''
    auto_type(message_to_type)
