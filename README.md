# Utpal Kant — Portfolio Website 🚀

A modern, responsive **Full Stack Developer** portfolio built with pure **HTML, CSS & JavaScript** — no frameworks, no build tools, deploys instantly to GitHub Pages.

![Portfolio Preview](https://img.shields.io/badge/Status-Live-brightgreen?style=flat-square)
![HTML](https://img.shields.io/badge/HTML5-E34F26?style=flat-square&logo=html5&logoColor=white)
![CSS](https://img.shields.io/badge/CSS3-1572B6?style=flat-square&logo=css3&logoColor=white)
![JavaScript](https://img.shields.io/badge/JavaScript-F7DF1E?style=flat-square&logo=javascript&logoColor=black)

---

## ✨ Features

| Feature | Details |
|---|---|
| 🎨 **Dark Theme** | Deep dark palette with indigo/purple accent gradients |
| ⌨️ **Typewriter Effect** | Rotating job titles with smooth typing animation |
| 🎞️ **Scroll Animations** | Elements reveal with staggered fade-in on scroll |
| 📱 **Fully Responsive** | Mobile-first, works on all screen sizes |
| 🍔 **Mobile Nav** | Hamburger menu with smooth slide-in overlay |
| ✨ **Cursor Sparkles** | Subtle particle effect on mouse movement |
| 📧 **Contact Form** | Ready to hook up with Formspree / EmailJS |
| 🔝 **Back to Top** | Floating button appears after scrolling |

---

## 📁 Project Structure

```
portfolio/
├── index.html      # Main HTML structure
├── style.css       # All styles (dark theme, animations, responsive)
├── script.js       # Interactions, typewriter, scroll reveal
├── resume.pdf      # Your resume (add your own!)
└── README.md       # This file
```

---

## 🚀 Deploy to GitHub Pages

### Step 1 — Initialize Git

```bash
git init
git add .
git commit -m "🚀 Initial commit: Utpal Kant portfolio"
```

### Step 2 — Create GitHub Repository

1. Go to [github.com/new](https://github.com/new)
2. Name it **`portfolio`** (or `username.github.io` for root hosting)
3. Keep it **Public**
4. **Don't** add a README (you already have one)

### Step 3 — Push to GitHub

```bash
git remote add origin https://github.com/YOUR_USERNAME/portfolio.git
git branch -M main
git push -u origin main
```

### Step 4 — Enable GitHub Pages

1. Go to your repo → **Settings** → **Pages**
2. Source: **Deploy from a branch**
3. Branch: **main** / **root**
4. Click **Save**

Your site will be live at:
**`https://YOUR_USERNAME.github.io/portfolio`** 🎉

---

## 📧 Enable Contact Form (Formspree)

1. Sign up at [formspree.io](https://formspree.io)
2. Create a new form → copy your **Form ID**
3. In `script.js`, replace the simulated await with:

```javascript
const res = await fetch('https://formspree.io/f/YOUR_FORM_ID', {
  method: 'POST',
  headers: { 'Accept': 'application/json' },
  body: new FormData(form)
});
```

---

## 🛠️ Customization

| What to change | Where |
|---|---|
| Name, bio, socials | `index.html` — Hero & About sections |
| Projects | `index.html` — `#projects` section |
| Skills / tech | `index.html` — `#skills` section |
| Hobbies | `index.html` — `#hobbies` section |
| Colors / fonts | `style.css` — `:root` CSS variables |
| Typewriter phrases | `script.js` — `phrases` array |

---

## 📄 License

MIT © Utpal Kant — feel free to use and modify!
