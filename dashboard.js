// Get reference to main content area
const mainContent = document.getElementById("mainContent");

// Function to update content
function loadContent(section) {
  switch(section) {
    case "addBook":
      mainContent.innerHTML = "<h2>Add Book</h2><p>Form to add a new book will go here.</p>";
      break;
    case "addUser":
      mainContent.innerHTML = "<h2>Add User</h2><p>Form to add a new user will go here.</p>";
      break;
    case "issueBook":
      mainContent.innerHTML = "<h2>Issue Book</h2><p>Form to issue a book will go here.</p>";
      break;
    case "returnBook":
      mainContent.innerHTML = "<h2>Return Book</h2><p>Form to return a book will go here.</p>";
      break;
    case "viewLibrary":
      mainContent.innerHTML = "<h2>Library View</h2><p>Table of books and users will go here.</p>";
      break;
    default:
      mainContent.innerHTML = "<h2>Dashboard Overview</h2><p>Select an option from the sidebar.</p>";
  }
}

// Attach event listeners
document.getElementById("addBook").addEventListener("click", () => loadContent("addBook"));
document.getElementById("addUser").addEventListener("click", () => loadContent("addUser"));
document.getElementById("issueBook").addEventListener("click", () => loadContent("issueBook"));
document.getElementById("returnBook").addEventListener("click", () => loadContent("returnBook"));
document.getElementById("viewLibrary").addEventListener("click", () => loadContent("viewLibrary"));
